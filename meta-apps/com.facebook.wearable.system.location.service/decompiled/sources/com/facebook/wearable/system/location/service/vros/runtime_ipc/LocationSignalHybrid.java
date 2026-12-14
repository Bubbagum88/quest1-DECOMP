package com.facebook.wearable.system.location.service.vros.runtime_ipc;

import android.annotation.SuppressLint;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0006\n\u0002\b\u0002\n\u0002\u0010\u0007\n\u0000\n\u0002\u0010\t\n\u0002\b\r\n\u0002\u0018\u0002\n\u0002\b\u0005\b\u0007\u0018\u00002\u00020\u0001B=\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\u0006\u0012\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u0006¢\u0006\u0002\u0010\u000bJ)\u0010\u0019\u001a\u00020\u00162\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00032\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0087 J9\u0010\u001a\u001a\u00020\u00162\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00032\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\t\u001a\u00020\u00062\u0006\u0010\n\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0087 R\u0015\u0010\n\u001a\u0004\u0018\u00010\u0006¢\u0006\n\n\u0002\u0010\u000e\u001a\u0004\b\f\u0010\rR\u0015\u0010\t\u001a\u0004\u0018\u00010\u0006¢\u0006\n\n\u0002\u0010\u000e\u001a\u0004\b\u000f\u0010\rR\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0013R\u0010\u0010\u0015\u001a\u00020\u00168\u0002X\u0083\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0018¨\u0006\u001b"}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/LocationSignalHybrid;", "", "latitudeDeg", "", "longitudeDeg", "horizontalAccuracyM", "", "utcTimestampMs", "", "altitudeM", "altitudeAccuracyM", "(DDFJLjava/lang/Float;Ljava/lang/Float;)V", "getAltitudeAccuracyM", "()Ljava/lang/Float;", "Ljava/lang/Float;", "getAltitudeM", "getHorizontalAccuracyM", "()F", "getLatitudeDeg", "()D", "getLongitudeDeg", "mHybridData", "Lcom/facebook/jni/HybridData;", "getUtcTimestampMs", "()J", "initHybrid", "initHybridFull", "fbandroid.java.com.facebook.wearable.system.location.service.vros.runtime_ipc.server"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class LocationSignalHybrid {

    @DoNotStrip
    @SuppressLint({"NoHungarianNotation"})
    @NotNull
    public final HybridData mHybridData;

    @DoNotStrip
    @NotNull
    public final native HybridData initHybrid(double latitudeDeg, double longitudeDeg, float horizontalAccuracyM, long utcTimestampMs);

    @DoNotStrip
    @NotNull
    public final native HybridData initHybridFull(double latitudeDeg, double longitudeDeg, float horizontalAccuracyM, float altitudeM, float altitudeAccuracyM, long utcTimestampMs);
}
