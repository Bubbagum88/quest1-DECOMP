package X;

import android.text.TextPaint;

/* renamed from: X.2EA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2EA implements AnonymousClass270 {
    public final TextPaint A00;

    public C2EA(TextPaint textPaint) {
        this.A00 = textPaint;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C2EA) && this.A00.equals(((C2EA) obj).A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return AnonymousClass003.A0Y(this.A00, AnonymousClass000.A0o("ReactTextPaintHolderSpan(textPaint="));
    }
}
