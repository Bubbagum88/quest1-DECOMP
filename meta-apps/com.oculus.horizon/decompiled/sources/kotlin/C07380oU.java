package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0oU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07380oU extends Exception {
    public final EnumC07390oV mError;

    public C07380oU(EnumC07390oV enumC07390oV) {
        super(enumC07390oV.name(), null);
        this.mError = enumC07390oV;
    }
}
