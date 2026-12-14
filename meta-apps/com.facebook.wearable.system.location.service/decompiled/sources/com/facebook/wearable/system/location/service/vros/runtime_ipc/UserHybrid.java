package com.facebook.wearable.system.location.service.vros.runtime_ipc;

import android.annotation.SuppressLint;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0012\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\b\u0007\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0011\u0010\t\u001a\u00020\u00062\u0006\u0010\u0002\u001a\u00020\u0003H\u0087 R\u0010\u0010\u0005\u001a\u00020\u00068\u0002X\u0083\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\b¨\u0006\n"}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/UserHybrid;", "", "pepper", "", "([B)V", "mHybridData", "Lcom/facebook/jni/HybridData;", "getPepper", "()[B", "initHybrid", "fbandroid.java.com.facebook.wearable.system.location.service.vros.runtime_ipc.server"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class UserHybrid {

    @DoNotStrip
    @SuppressLint({"NoHungarianNotation"})
    @NotNull
    public final HybridData mHybridData;

    @NotNull
    public final byte[] pepper;

    @DoNotStrip
    @NotNull
    public final native HybridData initHybrid(@NotNull byte[] pepper);

    public UserHybrid(@NotNull byte[] bArr) {
        this.pepper = bArr;
        this.mHybridData = initHybrid(bArr);
    }
}
