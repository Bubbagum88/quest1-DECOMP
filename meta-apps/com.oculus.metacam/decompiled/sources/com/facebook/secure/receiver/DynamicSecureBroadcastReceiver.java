package com.facebook.secure.receiver;

import android.content.Context;
import androidx.collection.SimpleArrayMap;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.DeviceConfigClientReceiver;
import java.util.Collection;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Deprecated
/* loaded from: classes.dex */
public class DynamicSecureBroadcastReceiver extends SecureBroadcastReceiver {
    public final SimpleArrayMap<String, ActionReceiver> mActionMap;

    @Nullable
    public Collection<String> mActionRemoved;

    public DynamicSecureBroadcastReceiver(String str, DeviceConfigClientReceiver.SetClientValuesAction setClientValuesAction) {
        SimpleArrayMap<String, ActionReceiver> simpleArrayMap = new SimpleArrayMap<>(1);
        this.mActionMap = simpleArrayMap;
        SecureBroadcastReceiver.checkNotNull(str);
        SecureBroadcastReceiver.checkNotNull(setClientValuesAction);
        simpleArrayMap.put(str, setClientValuesAction);
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiver
    @Nullable
    public final synchronized DeviceConfigClientReceiver.SetClientValuesAction findReceiverForIntent(Context context, String str) {
        return this.mActionMap.get(str);
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiver
    public final synchronized boolean isActionRemoved(String str) {
        boolean z;
        Collection<String> collection = this.mActionRemoved;
        if (collection != null) {
            z = collection.contains(str);
        }
        return z;
    }
}
