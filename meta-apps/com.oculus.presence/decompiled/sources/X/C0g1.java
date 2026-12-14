package X;

import com.facebook.msys.mca.Mailbox;

/* renamed from: X.0g1, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0g1 implements C0QT {
    @Override // X.C0QT
    public abstract boolean A5e(C0QH c0qh);

    @Override // X.C0QT
    public final boolean A5f(final C0QH c0qh) {
        return A5e(new C0QH() { // from class: X.0g2
            @Override // X.C0QH
            public final /* bridge */ /* synthetic */ void onCompletion(Object obj) {
                c0qh.onCompletion(((Mailbox) obj).getSlimMailbox());
            }
        });
    }
}
