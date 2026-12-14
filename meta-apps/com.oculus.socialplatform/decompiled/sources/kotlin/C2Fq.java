package kotlin;

import android.content.Context;
import android.net.Uri;
import java.util.Collections;
import java.util.Iterator;
import javax.annotation.Nullable;

/* renamed from: X.2Fq, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Fq implements InterfaceC09772Zf {

    @Nullable
    public C01730Hu A00;
    public final Context A01;
    public final C2MO A02;
    public final C2Zi A03;
    public volatile String A04;
    public volatile String A05;

    public final boolean A01(String str) {
        if (str != null) {
            if (!str.startsWith("https://")) {
                str = C03K.A05("https://", str);
            }
            try {
                Uri A00 = C16T.A00(str);
                Iterator it = (this instanceof C2Fr ? Collections.unmodifiableSet(C1Gc.A12(new String[]{"facebook.com", "workplace.com"})) : Collections.unmodifiableSet(C1Gc.A12(new String[]{"facebook.com", "workplace.com", "pushnotifs.com"}))).iterator();
                while (it.hasNext()) {
                    String A0d = AnonymousClass001.A0d(it);
                    String host = A00.getHost();
                    if (host == null || (!host.equalsIgnoreCase(A0d) && !host.endsWith(C03K.A05(".", A0d)))) {
                    }
                    return true;
                }
                return false;
            } catch (SecurityException unused) {
                return false;
            }
        }
        return true;
    }

    public final void A00() {
        C01730Hu c01730Hu = this.A00;
        if (c01730Hu != null) {
            try {
                this.A01.unregisterReceiver(c01730Hu);
            } catch (IllegalArgumentException e) {
                C0P1.A07(this instanceof C2Fs ? "ZeroRatingConnectionConfigOverrides" : "WorkConnectionConfigOverrides", "Failed to unregister broadcast receiver", e);
            }
            this.A00 = null;
        }
    }

    @Override // kotlin.InterfaceC09772Zf
    public final String A2t() {
        return this.A04;
    }

    @Override // kotlin.InterfaceC09772Zf
    public final String A3t() {
        return this.A05;
    }

    public C2Fq(Context context, C2MO c2mo, C2Zi c2Zi) {
        this.A01 = context;
        this.A03 = c2Zi;
        this.A02 = c2mo;
    }
}
