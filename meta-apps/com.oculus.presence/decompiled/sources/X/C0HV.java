package X;

import android.os.Handler;
import android.os.HandlerThread;
import android.text.TextUtils;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.Properties;

/* renamed from: X.0HV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HV {
    public final Handler A01;
    public final File A02;
    public final Properties A03 = new Properties();
    public char A00 = '!';

    public final synchronized char A00(String str) {
        char c;
        Properties properties = this.A03;
        String property = properties.getProperty(str);
        if (TextUtils.isEmpty(property)) {
            char c2 = this.A00;
            if (c2 == '~') {
                c = '!';
            } else {
                char c3 = (char) (c2 + 1);
                this.A00 = c3;
                properties.setProperty(str, Character.toString(c3));
                this.A01.post(new Runnable() { // from class: X.0HU
                    public static final String __redex_internal_original_name = "ForegroundEntityMapper$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        StringBuilder A0z = AnonymousClass001.A0z();
                        C0HV c0hv = C0HV.this;
                        A0z.append(c0hv.A02);
                        try {
                            FileOutputStream fileOutputStream = new FileOutputStream(AnonymousClass002.A0d(AnonymousClass000.A0k("_entity", A0z)));
                            try {
                                synchronized (c0hv) {
                                    c0hv.A03.store(fileOutputStream, (String) null);
                                }
                                fileOutputStream.close();
                            } catch (Throwable th) {
                                try {
                                    fileOutputStream.close();
                                } catch (Throwable unused) {
                                }
                                throw th;
                            }
                        } catch (IOException e) {
                            C0Ki.A04("ForegroundEntityMapper", "Error saving entity map", e);
                        } catch (AssertionError e2) {
                            C0Ki.A04("ForegroundEntityMapper", "Error storing properties", e2);
                        }
                    }
                });
                c = this.A00;
            }
        } else {
            c = property.charAt(0);
        }
        return c;
    }

    public C0HV(File file) {
        this.A02 = file;
        HandlerThread handlerThread = new HandlerThread("ForegroundEntityMapper");
        handlerThread.start();
        this.A01 = new Handler(handlerThread.getLooper());
    }
}
