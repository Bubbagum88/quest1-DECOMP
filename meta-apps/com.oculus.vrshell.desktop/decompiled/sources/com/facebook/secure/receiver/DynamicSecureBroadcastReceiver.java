package com.facebook.secure.receiver;

import androidx.collection.SimpleArrayMap;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collection;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Deprecated
/* loaded from: classes.dex */
public class DynamicSecureBroadcastReceiver extends SecureBroadcastReceiver {
    private final SimpleArrayMap<String, ActionReceiver> mActionMap = new SimpleArrayMap<>((byte) 0);

    @Nullable
    private Collection<String> mActionRemoved;

    public DynamicSecureBroadcastReceiver(String str, ActionReceiver actionReceiver) {
        this.mActionMap.put((String) checkNotNull(str), (ActionReceiver) checkNotNull(actionReceiver));
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiver
    public final synchronized boolean isActionRemoved(String str) {
        boolean z;
        if (this.mActionRemoved != null) {
            z = this.mActionRemoved.contains(str);
        }
        return z;
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiver
    @Nullable
    protected final synchronized ActionReceiver findReceiverForIntent$44efa3e6(String str) {
        return this.mActionMap.get(str);
    }
}
