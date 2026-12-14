package X;

/* renamed from: X.0zz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13840zz extends AbstractC13460zM {
    public final Thread A08() {
        if (!(this instanceof AnonymousClass103)) {
            return ((AnonymousClass101) this).A00;
        }
        AnonymousClass103 anonymousClass103 = (AnonymousClass103) this;
        Thread thread = AnonymousClass103.A03;
        if (thread == null) {
            synchronized (anonymousClass103) {
                thread = AnonymousClass103.A03;
                if (thread == null) {
                    thread = new Thread(anonymousClass103, "kotlinx.coroutines.DefaultExecutor");
                    AnonymousClass103.A03 = thread;
                    thread.setDaemon(true);
                    thread.start();
                }
            }
        }
        return thread;
    }
}
