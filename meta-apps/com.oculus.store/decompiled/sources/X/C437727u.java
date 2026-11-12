package X;

import android.net.Uri;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;

/* renamed from: X.27u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C437727u {
    public static final Set<String> A0N = new HashSet();
    public int A01;
    public InterfaceC44562Bb A09;
    public Uri A02 = null;
    public EnumC40811w7 A0B = EnumC40811w7.FULL_FETCH;
    public int A00 = 0;
    public C39671u6 A06 = null;
    public C40341vK A07 = null;
    public AnonymousClass280 A04 = AnonymousClass280.A0C;
    public EnumC40981wO A0A = EnumC40981wO.DEFAULT;
    public boolean A0L = false;
    public boolean A0M = false;
    public boolean A0K = false;
    public boolean A0J = false;
    public C07E A05 = C07E.A02;
    public InterfaceC40841wA A0C = null;
    public Boolean A0D = null;
    public C12130g1 A03 = null;
    public Boolean A0F = null;
    public EnumC40471vX A08 = null;
    public String A0H = null;
    public String A0G = null;
    public Boolean A0E = false;
    public Map A0I = null;

    public static C437727u A00(C437627t c437627t) {
        Uri uri = c437627t.A04;
        C437727u c437727u = new C437727u();
        uri.getClass();
        c437727u.A02 = uri;
        c437727u.A04 = c437627t.A06;
        c437727u.A03 = c437627t.A05;
        EnumC40981wO enumC40981wO = c437627t.A0C;
        c437727u.A0A = enumC40981wO;
        c437727u.A0K = c437627t.A0L;
        c437727u.A0J = c437627t.A01();
        c437727u.A0B = c437627t.A0D;
        c437727u.A00 = c437627t.A00;
        if (enumC40981wO != EnumC40981wO.DYNAMIC) {
            c437727u.A0H = null;
        }
        c437727u.A0C = c437627t.A0E;
        c437727u.A0L = c437627t.A0M;
        c437727u.A05 = c437627t.A07;
        c437727u.A06 = c437627t.A08;
        c437727u.A09 = c437627t.A0B;
        c437727u.A07 = c437627t.A09;
        c437727u.A0D = c437627t.A0F;
        c437727u.A01 = c437627t.A02;
        c437727u.A0H = c437627t.A0J;
        c437727u.A0G = c437627t.A0I;
        c437727u.A08 = c437627t.A0A;
        c437727u.A0F = c437627t.A0H;
        c437727u.A0E = c437627t.A0G;
        c437727u.A0M = c437627t.A0N;
        Map map = c437627t.A0K;
        c437727u.A0I = map == null ? null : new HashMap(Collections.unmodifiableMap(map));
        return c437727u;
    }

    public final C437627t A01() {
        Uri uri = this.A02;
        if (uri == null) {
            throw new C2C7("Source must be set!");
        }
        Uri uri2 = AbstractC19160uP.A00;
        if ("res".equals(uri.getScheme())) {
            if (!this.A02.isAbsolute()) {
                throw new C2C7("Resource URI path must be absolute.");
            }
            if (this.A02.getPath().isEmpty()) {
                throw new C2C7("Resource URI must not be empty");
            }
            try {
                Integer.parseInt(this.A02.getPath().substring(1));
            } catch (NumberFormatException unused) {
                throw new C2C7("Resource URI path must be a resource id.");
            }
        }
        Uri uri3 = this.A02;
        if (!"asset".equals(uri3 != null ? uri3.getScheme() : null) || this.A02.isAbsolute()) {
            return new C437627t(this);
        }
        throw new C2C7("Asset URI path must be absolute.");
    }
}
