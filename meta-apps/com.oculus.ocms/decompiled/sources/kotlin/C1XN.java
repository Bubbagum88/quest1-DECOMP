package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.location.platform.api.Location;
import com.facebook.location.platform.wps.core.model.WpsCellSignal;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1XN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1XN {

    @Nullable
    public C1XH A00;
    public List<Long> A01;
    public List<WpsCellSignal> A02;
    public List<C1il> A03;

    @Nullable
    public final Location A04;

    @Nullable
    public final String A05;

    public C1XN(Location location) {
        this.A03 = AnonymousClass000.A0c();
        this.A02 = AnonymousClass000.A0c();
        this.A01 = AnonymousClass000.A0c();
        this.A04 = location;
        this.A05 = null;
    }

    public C1XN(String str) {
        this.A03 = AnonymousClass000.A0c();
        this.A02 = AnonymousClass000.A0c();
        this.A01 = AnonymousClass000.A0c();
        this.A04 = null;
        this.A05 = str;
    }
}
