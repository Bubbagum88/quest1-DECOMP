package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1do, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06381do extends Exception {
    public EnumC05751Zm type;

    public C06381do(EnumC05751Zm enumC05751Zm) {
        super(AnonymousClass000.A0P("WiFi scan error: ", enumC05751Zm));
        if (enumC05751Zm == null) {
            throw null;
        }
        this.type = enumC05751Zm;
    }
}
