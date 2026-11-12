package X;

/* renamed from: X.0uK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19110uK extends C01K {
    public final String A00;

    public C19110uK(String str) {
        this.A00 = str;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C19110uK) && C12060fs.areEqual(this.A00, ((C19110uK) obj).A00));
    }

    public final int hashCode() {
        return AnonymousClass000.A07(this.A00);
    }

    public final String toString() {
        return AbstractC10410d4.A0Y("LinkAttachment(url=", this.A00, ", title=", null, ")");
    }
}
