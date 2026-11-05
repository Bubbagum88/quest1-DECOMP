package kotlin;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.deviceconfigservice.MobileConfigServiceHelper;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.squareup.okhttp.internal.DiskLruCache;
import java.io.IOException;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1gw, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1gw {
    public HashSet<String> A00 = AnonymousClass001.A03();
    public final MobileConfigServiceHelper A01;

    public final void A00(C1hF c1hF, final C1hk c1hk, C1gC c1gC, C1JP c1jp, String str) {
        String strA00;
        int iA00;
        int i = c1gC.A08;
        EnumC08851hb enumC08851hb = EnumC08851hb.API2;
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(i);
        sbA0b.append(":");
        sbA0b.append(c1jp);
        String strA0R = AnonymousClass000.A0R(enumC08851hb, ":", sbA0b);
        HashSet<String> hashSet = this.A00;
        if (!hashSet.contains(strA0R)) {
            if (!c1hF.isConsistencyLoggingNeeded(enumC08851hb)) {
                return;
            } else {
                hashSet.add(strA0R);
            }
        }
        String strA01 = C1gv.A01(new C1iW() { // from class: X.1iM
            @Override // kotlin.C1iW
            @Nullable
            public final C1hk A2h(C1gC c1gC2) {
                return c1hk;
            }
        }, Collections.singletonList(c1gC));
        if (strA01 != null) {
            HashMap mapA0l = AnonymousClass000.A0l();
            mapA0l.put("mcService", DiskLruCache.VERSION_1);
            mapA0l.put("universe", Integer.valueOf(c1jp.getValue()));
            mapA0l.put("package", str);
            MobileConfigServiceHelper mobileConfigServiceHelper = this.A01;
            try {
                C04750fe c04750feA00 = C1gv.A04.A00();
                Iterator itA0n = AnonymousClass000.A0n(mapA0l);
                while (itA0n.hasNext()) {
                    Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                    C04750fe.A01(c04750feA00, entryA0p.getValue().toString(), AnonymousClass000.A0a(entryA0p));
                }
                if (c1hk instanceof C1hd) {
                    C1hd c1hd = (C1hd) c1hk;
                    C08871hf c08871hf = c1hd.A02;
                    if (c08871hf != null && (iA00 = c08871hf.A00(36)) != 0) {
                        long j = ((C1he) c08871hf).A01.getLong(iA00 + ((C1he) c08871hf).A00);
                        if (j > 0) {
                            C04750fe.A01(c04750feA00, String.valueOf(j), "ts");
                        }
                    }
                    List<String> list = c1hd.A03.get();
                    if (!list.isEmpty()) {
                        C04750fe.A01(c04750feA00, TextUtils.join(",", list), "unitIds");
                    }
                }
                strA00 = C1gv.A00(c04750feA00);
            } catch (IOException unused) {
                strA00 = "{}";
            }
            String strA002 = BuildSerialUtil.A00();
            AnalyticsEvent analyticsEvent = new AnalyticsEvent("mobile_config_api2_consistency", 1);
            analyticsEvent.setExtra("data", strA01);
            analyticsEvent.setExtra("flags", strA00);
            analyticsEvent.setExtra("device_id", strA002);
            UnifiedTelemetryLogger.getInstance(C08520qb.A0A(mobileConfigServiceHelper.mContextLazy)).reportEvent(analyticsEvent, false);
        }
    }

    public C1gw(MobileConfigServiceHelper mobileConfigServiceHelper) {
        this.A01 = mobileConfigServiceHelper;
    }
}
