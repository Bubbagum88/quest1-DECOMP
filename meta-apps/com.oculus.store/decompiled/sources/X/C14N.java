package X;

import com.facebook.errorreporting.field.ReportFieldBase;

/* renamed from: X.14N, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C14N extends ReportFieldBase {
    public final int maxLength;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C14N(int i, String str, boolean z, int i2) {
        super(i, str, z);
        C12060fs.A0P(str, 1);
        this.maxLength = i2;
    }

    public final int getMaxLength() {
        return this.maxLength;
    }
}
