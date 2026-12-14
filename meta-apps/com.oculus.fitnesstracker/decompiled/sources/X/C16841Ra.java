package X;

/* renamed from: X.1Ra, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16841Ra {
    public boolean A00;
    public boolean A01;
    public boolean A02;
    public boolean A03;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (!(o instanceof C16841Ra)) {
            return false;
        }
        C16841Ra c16841Ra = (C16841Ra) o;
        return this.A00 == c16841Ra.A00 && this.A03 == c16841Ra.A03 && this.A01 == c16841Ra.A01 && this.A02 == c16841Ra.A02;
    }

    /* JADX WARN: Type inference failed for: r1v0, types: [boolean, int] */
    public final int hashCode() {
        ?? r1 = this.A00;
        int i = r1;
        if (this.A03) {
            i = r1 + 16;
        }
        int i2 = i;
        if (this.A01) {
            i2 = i + AbstractC06960gs.FLAG_TMP_DETACHED;
        }
        return this.A02 ? i2 + 4096 : i2;
    }

    public final String toString() {
        return String.format("[ Connected=%b Validated=%b Metered=%b NotRoaming=%b ]", Boolean.valueOf(this.A00), Boolean.valueOf(this.A03), Boolean.valueOf(this.A01), Boolean.valueOf(this.A02));
    }

    public C16841Ra(boolean isConnected, boolean isValidated, boolean isMetered, boolean isNotRoaming) {
        this.A00 = isConnected;
        this.A03 = isValidated;
        this.A01 = isMetered;
        this.A02 = isNotRoaming;
    }
}
