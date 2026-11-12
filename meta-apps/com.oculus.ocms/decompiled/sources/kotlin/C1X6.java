package kotlin;

import android.net.wifi.ScanResult;
import com.facebook.annotations.OkToExtend;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.privacy.datacollection.Semantic;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;

@OkToExtend
@Semantic(C0QF.WIFI_INFO)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1X6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1X6 {

    @Nullable
    public Integer A00;

    @Nullable
    public ScanResult A01;
    public final int A02;
    public final long A03;
    public final String A04;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Landroid/net/wifi/ScanResult;>;LX/0Jm;LX/0Jq;)Ljava/util/List<LX/1X6;>; */
    @Nullable
    public static List A00(@Nullable C0Jm c0Jm, InterfaceC01490Jq interfaceC01490Jq, List list) {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        StringBuilder sbA0U = AnonymousClass000.A0U();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            ScanResult scanResult = (ScanResult) it.next();
            sbA0U.setLength(0);
            String str = scanResult.capabilities;
            if (str != null) {
                sbA0U.append(str);
            }
            CharSequence charSequence = scanResult.operatorFriendlyName;
            String string = (charSequence == null || charSequence.length() <= 0) ? null : scanResult.operatorFriendlyName.toString();
            CharSequence charSequence2 = scanResult.venueName;
            String string2 = (charSequence2 == null || charSequence2.length() <= 0) ? null : scanResult.venueName.toString();
            if (scanResult.is80211mcResponder()) {
                sbA0U.append("[MC]");
            }
            long jNow = c0Jm.now() - (interfaceC01490Jq.now() - (scanResult.timestamp / 1000));
            C1X6 c1x6 = new C1X6(Integer.valueOf(scanResult.frequency), scanResult.BSSID, scanResult.SSID, sbA0U.toString(), string, string2, scanResult.level, jNow);
            c1x6.A01 = scanResult;
            arrayListA0c.add(c1x6);
        }
        return arrayListA0c;
    }

    public C1X6(Integer num, String str, int i, @Nullable long j) {
        this.A03 = j;
        this.A04 = str;
        this.A02 = i;
        this.A00 = num;
    }

    public C1X6(Integer num, String str, String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, @Nullable int i, @Nullable long j) {
        this.A03 = j;
        this.A04 = str;
        this.A02 = i;
        this.A00 = num;
    }
}
