package X;

import android.content.Context;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import java.util.Locale;

/* renamed from: X.07T, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07T {
    public long A00;
    public long A01;
    public ConnectivityManager.NetworkCallback A02;
    public C03F A03;
    public String A04;
    public ConnectivityManager A05;
    public final Context A06;
    public final boolean A07;
    public final boolean A08;
    public volatile boolean A09;

    public C07T(Context context, boolean z, boolean z2) {
        AbstractC16150o7.A03(context);
        this.A06 = context;
        this.A07 = z;
        this.A08 = z2;
    }

    public final ConnectivityManager A00() {
        if (this.A05 == null) {
            try {
                this.A05 = (ConnectivityManager) this.A06.getSystemService("connectivity");
            } catch (NullPointerException e) {
                C18D.A05("ConnectivityManagerHolder", "Unable to get ConnectivityManager", e);
            }
        }
        return this.A05;
    }

    public final String A01() {
        NetworkInfo activeNetworkInfo;
        String typeName = this.A04;
        if (typeName == null) {
            ConnectivityManager connectivityManagerA00 = A00();
            if (connectivityManagerA00 == null || (activeNetworkInfo = connectivityManagerA00.getActiveNetworkInfo()) == null || (typeName = activeNetworkInfo.getTypeName()) == null) {
                return "UNKNOWN";
            }
            if (this.A07) {
                this.A04 = typeName.toUpperCase(Locale.US);
            }
        }
        return typeName;
    }

    public final boolean A02() {
        NetworkInfo activeNetworkInfo;
        try {
            String str = this.A04;
            if (str != null) {
                return str.equals("WIFI");
            }
            ConnectivityManager connectivityManagerA00 = A00();
            if (connectivityManagerA00 != null && (activeNetworkInfo = connectivityManagerA00.getActiveNetworkInfo()) != null) {
                boolean z = activeNetworkInfo.getType() == 9;
                boolean z2 = activeNetworkInfo.getType() == 1;
                if ((z && this.A08) || z2) {
                    return true;
                }
            }
            return false;
        } catch (Exception e) {
            C18D.A03("ConnectivityManagerHolder", "Exception in isOnAtLeastWifi", e);
            return false;
        }
    }
}
