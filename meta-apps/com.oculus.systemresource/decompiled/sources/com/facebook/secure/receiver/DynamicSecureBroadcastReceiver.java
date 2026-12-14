package com.facebook.secure.receiver;

import androidx.collection.SimpleArrayMap;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Deprecated
/* loaded from: classes.dex */
public class DynamicSecureBroadcastReceiver extends SecureBroadcastReceiver {
    private final SimpleArrayMap<String, ActionReceiver> mActionMap = new SimpleArrayMap<>((byte) 0);

    public DynamicSecureBroadcastReceiver(String str, ActionReceiver actionReceiver) {
        this.mActionMap.put((String) checkNotNull(str), (ActionReceiver) checkNotNull(actionReceiver));
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiver
    @Nullable
    protected final synchronized ActionReceiver findReceiverForIntent$44efa3e6(String str) {
        return this.mActionMap.get(str);
    }
}
