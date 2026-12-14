package X;

import android.database.ContentObserver;
import android.net.Uri;
import android.os.Handler;
import android.text.TextUtils;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.1Wc, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Wc extends ContentObserver {
    public final DeviceConfigClientBase.ChangeListener A00;
    public final String A01;

    public C1Wc(Handler handler, DeviceConfigClientBase.ChangeListener changeListener, String str) {
        super(handler);
        this.A01 = str;
        this.A00 = changeListener;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.database.ContentObserver
    public final void onChange(boolean z, Uri uri) {
        boolean addAll;
        String str;
        super.onChange(z);
        DeviceConfigClientBase.ChangeListener changeListener = this.A00;
        String str2 = this.A01;
        Set set = (Set) DeviceConfigClientBase.this.mParamNamesByConfig.get(str2);
        if (set == null) {
            C02000zV.A1E(C02000zV.A0b(DeviceConfigClientBase.this.mContext), DeviceConfigClientSubEvent.INTERNAL_ERROR, "Config could not be found in params_map.txt", str2);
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
        DeviceConfigClientBase deviceConfigClientBase = DeviceConfigClientBase.this;
        try {
            if (DeviceConfigClientBase.sDebugLogs) {
                for (int i2 = 0; i2 < size; i2++) {
                }
                TextUtils.join(", ", strArr);
            }
            if (deviceConfigClientBase.mParamsMapEntries.isEmpty()) {
                C0Ki.A01(C02000zV.A0q(C02000zV.A0b(deviceConfigClientBase.mContext), DeviceConfigClientSubEvent.INTERNAL_ERROR, "No params added for asyncPrefetch as the client didn't get any params map entries from params_map.txt file"), "No params added for asyncPrefetch as the client didn't get any params map entries from params_map.txt file");
                return;
            }
            HashSet A0w = AnonymousClass002.A0w();
            for (int i3 = 0; i3 < size; i3++) {
                String str3 = strArr[i3];
                C1X9 c1x9 = (C1X9) deviceConfigClientBase.mParamsMapEntries.get(str3);
                if (c1x9 != null) {
                    str = DeviceConfigClientBase.A07(deviceConfigClientBase, str3, c1x9.A03);
                } else {
                    C02000zV.A1E(C02000zV.A0b(deviceConfigClientBase.mContext), DeviceConfigClientSubEvent.UNKNOWN_PARAM, "Expected to fail with getMultiple()", str3);
                    str = str3;
                }
                A0w.add(str);
            }
            synchronized (deviceConfigClientBase.mParamsLock) {
                addAll = deviceConfigClientBase.mParamsToPrefetch.addAll(A0w);
            }
            if (addAll) {
                DeviceConfigClientBase.A09(deviceConfigClientBase);
            } else if (DeviceConfigClientBase.sDebugLogs) {
                DeviceConfigClientBase.A0B(deviceConfigClientBase, deviceConfigClientBase.mParamsToPrefetch);
            }
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.A08(deviceConfigClientBase.mContext, e);
        }
    }
}
