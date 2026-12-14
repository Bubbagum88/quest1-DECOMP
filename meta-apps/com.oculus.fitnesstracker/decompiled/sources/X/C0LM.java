package X;

import android.os.Process;
import com.facebook.profilo.mmapbuf.core.Buffer;
import com.facebook.profilo.writer.NativeTraceWriter;
import com.facebook.profilo.writer.NativeTraceWriterCallbacks;

/* renamed from: X.0LM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LM extends Thread {
    public static final String __redex_internal_original_name = "LoggerWorkerThread";
    public final long A00;
    public final NativeTraceWriter A01;
    public final String A02;
    public final String A03;
    public final Buffer[] A04;
    public final C0RP A05;

    @Override // java.lang.Thread, java.lang.Runnable
    public final void run() {
        try {
            try {
                Process.setThreadPriority(5);
                this.A01.loop();
                Buffer[] bufferArr = this.A04;
                int length = bufferArr.length;
                if (length > 1) {
                    String str = this.A03;
                    StringBuilder A0N = AnonymousClass001.A0N(str.length() + 2);
                    int i = 1;
                    do {
                        A0N.setLength(0);
                        A0N.append(str);
                        A0N.append('-');
                        A0N.append(i);
                        new NativeTraceWriter(bufferArr[i], this.A02, A0N.toString(), null).dump(this.A00);
                        i++;
                    } while (i < length);
                }
            } catch (RuntimeException e) {
                this.A05.onTraceWriteException(this.A00, e);
            }
        } finally {
            this.A05.A00();
        }
    }

    public C0LM(NativeTraceWriterCallbacks nativeTraceWriterCallbacks, String str, String str2, Buffer[] bufferArr, long j) {
        super("Prflo:Logger");
        this.A00 = j;
        this.A02 = str;
        this.A03 = str2;
        this.A04 = bufferArr;
        C0RP c0rp = new C0RP(nativeTraceWriterCallbacks, bufferArr.length > 1);
        this.A05 = c0rp;
        this.A01 = new NativeTraceWriter(bufferArr[0], str, AnonymousClass000.A0P("-0", AnonymousClass000.A0g(str2)), c0rp);
    }
}
