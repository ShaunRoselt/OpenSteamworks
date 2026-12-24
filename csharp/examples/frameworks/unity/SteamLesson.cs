using System;
using System.Runtime.InteropServices;
using System.Text;
using UnityEngine;

public sealed class SteamLesson : MonoBehaviour
{
    [SerializeField] string lesson = "version";
    string result;

    [DllImport("steamlesson", CallingConvention = CallingConvention.Cdecl)]
    static extern void read_lesson([MarshalAs(UnmanagedType.LPUTF8Str)] string name,
        [Out] byte[] output, int capacity);

    void Start()
    {
        var bytes = new byte[4096];
        read_lesson(lesson, bytes, bytes.Length);
        result = Encoding.UTF8.GetString(bytes, 0, Array.IndexOf(bytes, (byte)0));
    }

    void OnGUI() => GUI.Label(new Rect(24, 24, Screen.width - 48, Screen.height - 48), result);
}
