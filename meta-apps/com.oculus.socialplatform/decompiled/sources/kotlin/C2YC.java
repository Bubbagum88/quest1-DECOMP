package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2YC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2YC extends Exception {
    public final EnumC09682Yt mError;

    public C2YC(EnumC09682Yt enumC09682Yt) {
        super(enumC09682Yt.name(), null);
        this.mError = enumC09682Yt;
    }
}
