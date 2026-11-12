package X;

import java.util.List;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1f7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31471f7 extends AbstractC31721fd {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A03 = AtomicReferenceFieldUpdater.newUpdater(C31471f7.class, Object.class, "_disposer$volatile");
    public InterfaceC17360qe A00;
    public final InterfaceC30651db<List<? extends T>> A01;
    public final /* synthetic */ C31461f6<T> A02;
    public volatile /* synthetic */ Object _disposer$volatile;

    /* JADX WARN: Multi-variable type inference failed */
    public C31471f7(C31461f6 c31461f6, InterfaceC30651db<? super List<? extends T>> interfaceC30651db) {
        this.A02 = c31461f6;
        this.A01 = interfaceC30651db;
    }
}
