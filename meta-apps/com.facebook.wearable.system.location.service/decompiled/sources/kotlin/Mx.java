package kotlin;

import java.util.concurrent.ThreadFactory;

/* loaded from: classes2.dex */
public class Mx implements ThreadFactory {
    public final /* synthetic */ AbstractC0144Me A00;
    public final /* synthetic */ String A01;

    public Mx(AbstractC0144Me abstractC0144Me, String str) {
        this.A00 = abstractC0144Me;
        this.A01 = str;
    }

    @Override // java.util.concurrent.ThreadFactory
    public final Thread newThread(Runnable runnable) {
        return new Thread(runnable, AnonymousClass08.A02("DeviceConfig-", this.A01));
    }
}
