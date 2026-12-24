import javax.swing.*;
import java.awt.Font;

public class SwingDemo {
    public static void main(String[] args) {
        var result = Lessons.selected();
        SwingUtilities.invokeLater(() -> {
            var frame = new JFrame("OpenSteamworks");
            var text = new JTextArea(result, 10, 44);
            text.setFont(new Font(Font.SANS_SERIF, Font.PLAIN, 17));
            text.setBorder(BorderFactory.createEmptyBorder(24, 24, 24, 24));
            text.setLineWrap(true);
            text.setEditable(false);
            frame.setContentPane(new JScrollPane(text));
            frame.setDefaultCloseOperation(WindowConstants.DISPOSE_ON_CLOSE);
            frame.pack();
            frame.setLocationByPlatform(true);
            frame.setVisible(true);
        });
    }
}
