import Steam

main :: IO ()
main = c_Version >>= print
