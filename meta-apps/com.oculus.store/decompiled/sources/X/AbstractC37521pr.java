package X;

/* renamed from: X.1pr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC37521pr {
    public int A00 = 0;

    public static void A00(AbstractC37521pr abstractC37521pr, int i) {
        int i2 = ((abstractC37521pr instanceof C37511pq ? -1610604558 : abstractC37521pr instanceof C37531ps ? 125 : 7680) ^ (-1)) & i;
        if (i2 != 0) {
            throw C37551pu.A01(AbstractC10410d4.A0O("The option bit(s) 0x", Integer.toHexString(i2), " are invalid!"), 103);
        }
        abstractC37521pr.A01(i);
    }

    public final void A01(int i) throws C37551pu {
        if (this instanceof C37511pq) {
            if ((i & 256) > 0 && (i & 512) > 0) {
                throw C37551pu.A01("IsStruct and IsArray options are mutually exclusive", 103);
            }
            if ((i & 2) > 0 && (i & 768) > 0) {
                throw C37551pu.A01("Structs and arrays can't have \"value\" options", 103);
            }
        }
    }

    public final boolean equals(Object obj) {
        return AnonymousClass002.A1O(this.A00, ((AbstractC37521pr) obj).A00);
    }

    public final int hashCode() {
        return this.A00;
    }

    public final String toString() {
        return AbstractC10410d4.A0G("0x", Integer.toHexString(this.A00));
    }
}
