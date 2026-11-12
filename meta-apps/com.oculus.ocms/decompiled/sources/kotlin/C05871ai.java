package kotlin;

import android.database.ContentObserver;
import android.net.Uri;
import android.os.Handler;
import android.text.TextUtils;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.1ai, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C05871ai extends ContentObserver {
    public final DeviceConfigClientBase.ChangeListener A00;
    public final String A01;

    public C05871ai(Handler handler, DeviceConfigClientBase.ChangeListener changeListener, String str) {
        super(handler);
        this.A01 = str;
        this.A00 = changeListener;
    }

    @Override // android.database.ContentObserver
    public final void onChange(boolean z, Uri uri) {
        boolean zAddAll;
        super.onChange(z);
        DeviceConfigClientBase.ChangeListener changeListener = this.A00;
        String str = this.A01;
        C0LP.A0D(str, "DeviceConfigClient", "Config '%s' updated.");
        Set<String> set = DeviceConfigClientBase.this.mParamNamesByConfig.get(str);
        if (set == null) {
            DeviceConfigTelemetryLogger.A04(DeviceConfigClientBase.this.mContext, "Config could not be found in params_map.txt", str);
            return;
        }
        int size = set.size();
        String[] strArr = new String[size];
        int i = 0;
        Iterator<String> it = set.iterator();
        while (it.hasNext()) {
            strArr[i] = it.next();
            i++;
        }
        DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
        try {
            if (DeviceConfigClientBase.sDebugLogs) {
                C0LP.A0G("DeviceConfigClient", "prefetch() called for the following params:");
                for (int i2 = 0; i2 < size; i2++) {
                    C0LP.A0D(strArr[i2], "DeviceConfigClient", "  %s");
                }
            }
            if (DeviceConfigClientBase.sDebugLogs) {
                C0LP.A0D(TextUtils.join(", ", strArr), "DeviceConfigClient", "Add AsyncPrefetch for %s");
            }
            if (deviceConfigClientBase.mParamsMapEntries.isEmpty()) {
                DeviceConfigTelemetryLogger.A01(deviceConfigClientBase.mContext, "No params added for asyncPrefetch as the client didn't get any params map entries from params_map.txt file");
                return;
            }
            HashSet hashSetA11 = C04780kz.A11();
            for (int i3 = 0; i3 < size; i3++) {
                String strA02 = strArr[i3];
                C1G2 c1g2 = deviceConfigClientBase.mParamsMapEntries.get(strA02);
                if (c1g2 != null) {
                    strA02 = DeviceConfigClientBase.A02(deviceConfigClientBase, strA02, c1g2.A06);
                } else {
                    DeviceConfigTelemetryLogger.A05(deviceConfigClientBase.mContext, "Expected to fail with getMultiple()", strA02);
                }
                hashSetA11.add(strA02);
            }
            synchronized (deviceConfigClientBase.mParamsLock) {
                zAddAll = deviceConfigClientBase.mParamsToPrefetch.addAll(hashSetA11);
            }
            if (zAddAll) {
                DeviceConfigClientBase.A03(deviceConfigClientBase);
            } else if (DeviceConfigClientBase.sDebugLogs) {
                C0LP.A0G("DeviceConfigClient", "No async prefetch needed");
                DeviceConfigClientBase.A04(deviceConfigClientBase, "ParamsToPrefetch", deviceConfigClientBase.mParamsToPrefetch);
            }
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.A06(deviceConfigClientBase.mContext, e);
        }
    }
}
