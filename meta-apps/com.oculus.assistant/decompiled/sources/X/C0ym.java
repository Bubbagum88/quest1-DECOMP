package X;

import android.database.ContentObserver;
import android.net.Uri;
import android.os.Handler;
import android.text.TextUtils;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0ym, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0ym extends ContentObserver {
    public final C12430yx A00;
    public final String A01;

    public C0ym(Handler handler, C12430yx c12430yx, String str) {
        super(handler);
        this.A01 = str;
        this.A00 = c12430yx;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.database.ContentObserver
    public final void onChange(boolean z, Uri uri) {
        boolean addAll;
        String str;
        super.onChange(z);
        C12430yx c12430yx = this.A00;
        String str2 = this.A01;
        C0LX.A0D(str2, "DeviceConfigClient", "Config '%s' updated.");
        C0yg c0yg = c12430yx.A00;
        Set set = (Set) c0yg.A0L.get(str2);
        if (set == null) {
            C12410yk.A02(C12410yk.A00(c0yg.A0D), AnonymousClass001.A05, "Config could not be found in params_map.txt", str2);
            return;
        }
        int size = set.size();
        String[] strArr = new String[size];
        int i = 0;
        Iterator it = set.iterator();
        while (it.hasNext()) {
            strArr[i] = it.next();
            i++;
        }
        try {
            if (C0yg.A0O) {
                C0LX.A0F("DeviceConfigClient", "prefetch() called for the following params:");
                for (int i2 = 0; i2 < size; i2++) {
                    C0LX.A0D(strArr[i2], "DeviceConfigClient", "  %s");
                }
            }
            if (C0yg.A0O) {
                C0LX.A0D(TextUtils.join(", ", strArr), "DeviceConfigClient", "Add AsyncPrefetch for %s");
            }
            Map map = c0yg.A05;
            if (map.isEmpty()) {
                C12410yk.A01(c0yg.A0D, "No params added for asyncPrefetch as the client didn't get any params map entries from params_map.txt file");
                return;
            }
            HashSet A0n = C0S9.A0n();
            for (int i3 = 0; i3 < size; i3++) {
                String str3 = strArr[i3];
                C12230xf c12230xf = (C12230xf) map.get(str3);
                if (c12230xf != null) {
                    str = C0yg.A03(c0yg, str3, c12230xf.A06);
                } else {
                    C12410yk.A02(C12410yk.A00(c0yg.A0D), AnonymousClass001.A0P, "Expected to fail with getMultiple()", str3);
                    str = str3;
                }
                A0n.add(str);
            }
            synchronized (c0yg.A0K) {
                addAll = c0yg.A06.addAll(A0n);
            }
            if (addAll) {
                C0yg.A04(c0yg);
            } else if (C0yg.A0O) {
                C0LX.A0F("DeviceConfigClient", "No async prefetch needed");
                C0yg.A05(c0yg, "ParamsToPrefetch", c0yg.A06);
            }
        } catch (Exception e) {
            C0yl.A03(c0yg.A0D, e);
        }
    }
}
