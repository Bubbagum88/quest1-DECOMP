package X;

/* renamed from: X.2Ib, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45842Ib {
    public final float A00;
    public final float A01;
    public final Boolean A02;
    public final Float A03;
    public final Float A04;
    public final Integer A05;

    public C45842Ib(Boolean bool, Float f, Float f2, Integer num, float f3, float f4) {
        this.A00 = f3;
        this.A01 = f4;
        this.A05 = num;
        this.A03 = f;
        this.A04 = f2;
        this.A02 = bool;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C45842Ib) {
                C45842Ib c45842Ib = (C45842Ib) obj;
                if (Float.compare(this.A00, c45842Ib.A00) != 0 || Float.compare(this.A01, c45842Ib.A01) != 0 || !C12060fs.areEqual(this.A05, c45842Ib.A05) || !C12060fs.areEqual(this.A03, c45842Ib.A03) || !C12060fs.areEqual(this.A04, c45842Ib.A04) || !C12060fs.areEqual(this.A02, c45842Ib.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((((((AnonymousClass001.A02(Float.floatToIntBits(this.A00) * 31, this.A01) + AnonymousClass002.A0A(this.A05)) * 31) + AnonymousClass002.A0A(this.A03)) * 31) + AnonymousClass002.A0A(this.A04)) * 31) + AnonymousClass001.A0A(this.A02);
    }

    public final String toString() {
        float f = this.A00;
        float f2 = this.A01;
        Integer num = this.A05;
        Float f3 = this.A03;
        Float f4 = this.A04;
        Boolean bool = this.A02;
        StringBuilder sbA0o = AnonymousClass001.A0o("BoxShadow(offsetX=", f);
        sbA0o.append(", offsetY=");
        sbA0o.append(f2);
        sbA0o.append(", color=");
        sbA0o.append(num);
        sbA0o.append(", blurRadius=");
        sbA0o.append(f3);
        sbA0o.append(", spreadDistance=");
        sbA0o.append(f4);
        sbA0o.append(", inset=");
        return AnonymousClass003.A0Y(bool, sbA0o);
    }
}
