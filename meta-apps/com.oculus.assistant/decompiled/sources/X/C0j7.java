package X;

import android.os.Process;
import com.facebook.assistant.oacr.OacrConstants;
import java.util.concurrent.ThreadFactory;

/* renamed from: X.0j7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0j7 implements ThreadFactory {
    public final int A00;
    public final String A01;
    public final C08J A02;

    @Override // java.util.concurrent.ThreadFactory
    public final Thread newThread(final Runnable runnable) {
        final int i = this.A00;
        if (i != 0) {
            runnable = new Runnable(runnable, i) { // from class: X.0jD
                public static final String __redex_internal_original_name = "NameAndPriorityThreadFactory$PrioritySetter";
                public final int A00;
                public final Runnable A01;

                @Override // java.lang.Runnable
                public final void run() {
                    Process.setThreadPriority(this.A00);
                    this.A01.run();
                }

                {
                    this.A01 = runnable;
                    this.A00 = i;
                }
            };
        }
        String str = this.A01;
        if (str == null) {
            C08J c08j = this.A02;
            str = c08j != null ? (String) c08j.get() : OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        return new Thread(runnable, str);
    }

    public C0j7(C08J c08j, int i) {
        this.A01 = null;
        this.A02 = c08j;
        this.A00 = i;
    }

    public C0j7(String str, int i) {
        this.A01 = str;
        this.A02 = null;
        this.A00 = i;
    }
}
