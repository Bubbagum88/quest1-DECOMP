package oculus.internal.rc;

import java.io.BufferedWriter;
import java.io.File;
import java.io.FileWriter;
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Paths;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes.dex */
public class TokenHelper {
    private static String KEY_SEPARATOR = "\n";

    public enum TokenType {
        WIPE_TOKEN("/persist/rc/rc1"),
        SFT_TOKEN("/persist/rc/rc2"),
        V2_ENABLED("/persist/rc/rcenb"),
        DEBUG("/persist/rc/rcdg");

        public final String path;

        TokenType(String str) {
            this.path = str;
        }
    }

    public void writeToken(TokenType tokenType) throws IOException {
        writeToken(tokenType, Arrays.asList("."));
    }

    public void writeToken(TokenType tokenType, List<String> list) throws IOException {
        BufferedWriter bufferedWriter = new BufferedWriter(new FileWriter(tokenType.path));
        try {
            bufferedWriter.write(String.join(KEY_SEPARATOR, list));
            bufferedWriter.close();
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                try {
                    bufferedWriter.close();
                } catch (Throwable th3) {
                    th.addSuppressed(th3);
                }
                throw th2;
            }
        }
    }

    public boolean tokenExists(TokenType tokenType) {
        return new File(tokenType.path).exists();
    }

    public List<String> tokenContents(TokenType tokenType) throws IOException {
        return Arrays.asList(new String(Files.readAllBytes(Paths.get(tokenType.path, new String[0]))).split(KEY_SEPARATOR));
    }

    public boolean deleteToken(TokenType tokenType) {
        if (!tokenExists(tokenType)) {
            return true;
        }
        return new File(tokenType.path).delete();
    }

    public boolean v2Enabled() {
        return true;
    }
}
