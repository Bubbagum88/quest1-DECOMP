package X;

import com.facebook.msys.mca.Mailbox;

/* renamed from: X.1UF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1UF extends C0SO {
    public static final String __redex_internal_original_name = "LazyMailbox$1";
    public final /* synthetic */ C1U6 A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1UF(C1U6 c1u6) {
        super("cleanUp-mailbox");
        this.A00 = c1u6;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Mailbox mailbox = this.A00.A01;
        if (mailbox != null) {
            mailbox.logoutAndDelete().A6A(new C0QH() { // from class: X.1UO
                @Override // X.C0QH
                public final /* bridge */ /* synthetic */ void onCompletion(Object obj) {
                    C1U6.A01(C1UF.this.A00);
                }
            });
        }
    }
}
