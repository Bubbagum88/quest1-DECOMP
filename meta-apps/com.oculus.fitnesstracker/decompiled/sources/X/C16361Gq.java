package X;

/* renamed from: X.1Gq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16361Gq extends AbstractC15821Ei {
    public C16361Gq() {
        super(C16371Gr.class, AbstractC15821Ei.A00(10));
    }

    public static void A01(C1Gx params) {
        String str;
        int i = params.tagSize_;
        if (i < 10) {
            str = "tag size too short";
        } else if (i <= 16) {
            return;
        } else {
            str = "tag size too long";
        }
        throw C06910gm.A0w(str);
    }
}
