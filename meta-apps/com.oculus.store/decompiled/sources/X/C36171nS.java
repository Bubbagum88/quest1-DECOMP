package X;

/* renamed from: X.1nS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36171nS {
    public static final C36171nS A00 = new C36171nS();
    public volatile C36171nS next;
    public volatile Thread thread;

    public C36171nS() {
        AbstractC36091nK abstractC36091nK = AbstractC35711mi.A00;
        Thread threadCurrentThread = Thread.currentThread();
        if (abstractC36091nK instanceof C36061nH) {
            this.thread = threadCurrentThread;
        } else {
            ((C35991nA) abstractC36091nK).A03.lazySet(this, threadCurrentThread);
        }
    }
}
