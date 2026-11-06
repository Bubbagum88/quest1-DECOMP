package X;

import java.util.ArrayList;

/* renamed from: X.14V, reason: invalid class name */
/* loaded from: classes.dex */
public final class C14V {
    public final int A00;
    public final int A01;
    public final ArrayList<C14W> A02;
    public final ArrayList<String> A03;
    public final InterfaceC16980pn A04 = new C36021nD(new C14260kM(this, 44));
    public final InterfaceC16980pn A05 = new C36021nD(new C14260kM(this, 45));

    /* JADX WARN: Incorrect types in method signature: (IILjava/util/ArrayList<LX/14W;>;Ljava/util/ArrayList<Ljava/lang/String;>;)V */
    public C14V(ArrayList arrayList, ArrayList arrayList2, int i, int i2) {
        this.A00 = i;
        this.A01 = i2;
        this.A02 = arrayList;
        this.A03 = arrayList2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C14V) {
                C14V c14v = (C14V) obj;
                if (this.A00 != c14v.A00 || this.A01 != c14v.A01 || !C12060fs.areEqual(this.A02, c14v.A02) || !C12060fs.areEqual(this.A03, c14v.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((((this.A00 * 31) + this.A01) * 31) + AnonymousClass002.A0A(this.A02)) * 31) + AnonymousClass001.A0A(this.A03);
    }

    public final String toString() {
        int i = this.A00;
        int i2 = this.A01;
        ArrayList<C14W> arrayList = this.A02;
        ArrayList<String> arrayList2 = this.A03;
        StringBuilder sbA0p = AnonymousClass001.A0p("CrashResilientEventSchema(markerId=", i);
        sbA0p.append(", maxConcurrentEvents=");
        sbA0p.append(i2);
        sbA0p.append(", annotationFields=");
        sbA0p.append(arrayList);
        sbA0p.append(", pointNames=");
        return AnonymousClass003.A0Y(arrayList2, sbA0p);
    }
}
