package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0h9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05280h9 extends IOException {
    public EnumC05150go mDNSResolveStatus;

    public C05280h9(EnumC05150go enumC05150go) {
        super(AnonymousClass000.A0T("Status: ", enumC05150go));
        this.mDNSResolveStatus = enumC05150go;
    }
}
