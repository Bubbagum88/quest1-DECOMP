package X;

import java.io.BufferedOutputStream;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.List;

/* renamed from: X.0ej, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05680ej {
    public RunnableC06250gE A00;
    public FileOutputStream A01;
    public DataOutputStream A02;
    public final C0oD A03;
    public final File A04;
    public final Object A05 = new Object();
    public final String A06;
    public final List A07;

    public C05680ej() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(C0Hx.A00().getFilesDir());
        A0L.append(File.separator);
        this.A04 = new File(AnonymousClass000.A0G("LastAudioLog", A0L));
        this.A07 = AnonymousClass000.A0R();
        this.A03 = new C0oD() { // from class: X.0ek
            @Override // X.C0oD
            public final boolean A5m() {
                C05680ej c05680ej = C05680ej.this;
                synchronized (c05680ej.A05) {
                    File file = new File(c05680ej.A04, c05680ej.A06);
                    C0S9.A1H("Recording mic input to: ", file.getAbsolutePath(), "LastAudioLogger");
                    try {
                        if (file.getParentFile() != null && !file.getParentFile().isDirectory() && !file.getParentFile().mkdirs()) {
                            C0LX.A0G("LastAudioLogger", "Can't write to file.");
                        }
                        FileOutputStream fileOutputStream = new FileOutputStream(file);
                        c05680ej.A01 = fileOutputStream;
                        c05680ej.A02 = new DataOutputStream(new BufferedOutputStream(fileOutputStream));
                    } catch (IOException e) {
                        C0LX.A0M("LastAudioLogger", "Failed opening file.", e);
                        C05680ej.A00(c05680ej);
                    }
                }
                return false;
            }
        };
        this.A06 = "SdkLastTranscription.pcm";
    }

    public static void A00(C05680ej c05680ej) {
        synchronized (c05680ej.A05) {
            try {
                DataOutputStream dataOutputStream = c05680ej.A02;
                if (dataOutputStream != null) {
                    dataOutputStream.flush();
                }
                FileOutputStream fileOutputStream = c05680ej.A01;
                if (fileOutputStream != null) {
                    fileOutputStream.close();
                }
                C0LX.A0D(c05680ej.A06, "LastAudioLogger", "Finished writing %s");
            } catch (IOException e) {
                C0LX.A0M("LastAudioLogger", "Failed closing file.", e);
            }
            c05680ej.A02 = null;
            c05680ej.A01 = null;
        }
    }
}
