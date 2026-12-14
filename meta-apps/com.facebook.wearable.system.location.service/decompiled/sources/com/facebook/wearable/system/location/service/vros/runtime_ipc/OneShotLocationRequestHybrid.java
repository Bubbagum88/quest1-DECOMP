package com.facebook.wearable.system.location.service.vros.runtime_ipc;

import android.annotation.SuppressLint;
import com.facebook.jni.HybridData;
import com.facebook.location.platform.api.LocationRequest;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\b\n\u0002\b\u0004\b\u0007\u0018\u00002\u00020\u0001B\u0011\b\u0002\u0012\b\b\u0001\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\bH\u0087 J\t\u0010\t\u001a\u00020\u0003H\u0087 J\t\u0010\n\u001a\u00020\bH\u0087 J\t\u0010\u000b\u001a\u00020\bH\u0087 R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\f"}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/OneShotLocationRequestHybrid;", "", "mHybridData", "Lcom/facebook/jni/HybridData;", "(Lcom/facebook/jni/HybridData;)V", "getMHybridData", "()Lcom/facebook/jni/HybridData;", LocationRequest.DESIRED_ACCURACY, "", "initHybrid", "maxDurationSecs", LocationRequest.MAX_POWER_USE, "fbandroid.java.com.facebook.wearable.system.location.service.vros.runtime_ipc.server"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OneShotLocationRequestHybrid {

    @DoNotStrip
    @NotNull
    public final HybridData mHybridData;

    @DoNotStrip
    public final native int desiredAccuracy();

    @DoNotStrip
    @NotNull
    public final native HybridData initHybrid();

    @DoNotStrip
    public final native int maxDurationSecs();

    @DoNotStrip
    public final native int maxPowerUse();

    public OneShotLocationRequestHybrid(@SuppressLint({"NoHungarianNotation"}) HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
