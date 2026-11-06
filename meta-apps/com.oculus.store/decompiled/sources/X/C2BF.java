package X;

/* renamed from: X.2BF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2BF implements InterfaceC44892Ci {
    @Override // X.InterfaceC44892Ci
    public final double AAG(C28b c28b) {
        C12060fs.A0P(c28b, 0);
        int iOrdinal = c28b.ordinal();
        if (iOrdinal != 0) {
            if (iOrdinal == 5 || iOrdinal == 1 || iOrdinal == 2 || iOrdinal == 3) {
                return 1.0d;
            }
            AbstractC25841Lg.A0C("NativeMemoryCacheTrimStrategy", "unknown trim type: %s", c28b);
        }
        return 0.0d;
    }
}
