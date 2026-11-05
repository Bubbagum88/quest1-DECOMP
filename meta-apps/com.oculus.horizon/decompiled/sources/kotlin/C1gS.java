package kotlin;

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

/* renamed from: X.1gS, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1gS extends ContentObserver {
    public final DeviceConfigClientBase.ChangeListener A00;
    public final String A01;

    public C1gS(Handler handler, DeviceConfigClientBase.ChangeListener changeListener, String str) {
        super(handler);
        this.A01 = str;
        this.A00 = changeListener;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.database.ContentObserver
    public final void onChange(boolean z, Uri uri) {
        boolean zAddAll;
        String strA07;
        super.onChange(z);
        DeviceConfigClientBase.ChangeListener changeListener = this.A00;
        String str = this.A01;
        Set setA0x = C08540qd.A0x(str, DeviceConfigClientBase.this.mParamNamesByConfig);
        if (setA0x == null) {
            DeviceConfigTelemetryLogger.A09(DeviceConfigClientBase.this.mContext, "Config could not be found in params_map.txt", str);
            return;
        }
        int size = setA0x.size();
        String[] strArr = new String[size];
        int i = 0;
        Iterator it = setA0x.iterator();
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
                C0Qr.A0D(C08530qc.A0i(C08530qc.A0Q(deviceConfigClientBase.mContext), DeviceConfigClientSubEvent.INTERNAL_ERROR, "No params added for asyncPrefetch as the client didn't get any params map entries from params_map.txt file"), "No params added for asyncPrefetch as the client didn't get any params map entries from params_map.txt file");
                return;
            }
            HashSet hashSetA03 = AnonymousClass001.A03();
            for (int i3 = 0; i3 < size; i3++) {
                String str2 = strArr[i3];
                C1gC c1gC = deviceConfigClientBase.mParamsMapEntries.get(str2);
                if (c1gC != null) {
                    strA07 = DeviceConfigClientBase.A07(deviceConfigClientBase, str2, c1gC.A06);
                } else {
                    DeviceConfigTelemetryLogger.A0A(deviceConfigClientBase.mContext, "Expected to fail with getMultiple()", str2);
                    strA07 = str2;
                }
                hashSetA03.add(strA07);
            }
            synchronized (deviceConfigClientBase.mParamsLock) {
                zAddAll = deviceConfigClientBase.mParamsToPrefetch.addAll(hashSetA03);
            }
            if (zAddAll) {
                DeviceConfigClientBase.A09(deviceConfigClientBase);
            } else if (DeviceConfigClientBase.sDebugLogs) {
                DeviceConfigClientBase.A0A(deviceConfigClientBase, deviceConfigClientBase.mParamsToPrefetch);
            }
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.A0B(deviceConfigClientBase.mContext, e);
        }
    }
}
