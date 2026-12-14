package X;

/* renamed from: X.1Gf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16251Gf extends AbstractC15821Ei {
    public C16251Gf() {
        super(C16261Gg.class, AbstractC15821Ei.A00(11));
    }

    public static void A01(C16281Gi params) {
        String str;
        int i;
        int i2 = params.tagSize_;
        if (i2 >= 10) {
            C1F0 forNumber = C1F0.forNumber(params.hash_);
            if (forNumber == null) {
                forNumber = C1F0.UNRECOGNIZED;
            }
            switch (forNumber.ordinal()) {
                case 1:
                    i = 20;
                    break;
                case 2:
                default:
                    str = "unknown hash type";
                    break;
                case 3:
                    i = 32;
                    break;
                case 4:
                    i = 64;
                    break;
            }
            if (i2 > i) {
                throw C06910gm.A0w("tag size too big");
            }
            return;
        }
        str = "tag size too small";
        throw C06910gm.A0w(str);
    }

    public final void A05(C16261Gg key) {
        C16081Fl.A02(key.version_);
        if (key.keyValue_.A03() < 16) {
            throw C06910gm.A0w("key too short");
        }
        C16281Gi c16281Gi = key.params_;
        if (c16281Gi == null) {
            c16281Gi = C16281Gi.DEFAULT_INSTANCE;
        }
        A01(c16281Gi);
    }
}
