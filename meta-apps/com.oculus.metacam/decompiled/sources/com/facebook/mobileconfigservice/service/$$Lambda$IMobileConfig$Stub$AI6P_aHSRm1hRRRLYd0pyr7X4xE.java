package com.facebook.mobileconfigservice.service;

import android.os.Parcel;
import java.util.Map;
import java.util.function.IntConsumer;

/* renamed from: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$AI6P_aHSRm1hRRRLYd0pyr7X4xE, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class $$Lambda$IMobileConfig$Stub$AI6P_aHSRm1hRRRLYd0pyr7X4xE implements IntConsumer {
    public final /* synthetic */ Parcel f$0;
    public final /* synthetic */ Map f$1;

    public /* synthetic */ $$Lambda$IMobileConfig$Stub$AI6P_aHSRm1hRRRLYd0pyr7X4xE(Parcel parcel, Map map) {
        this.f$0 = parcel;
        this.f$1 = map;
    }

    @Override // java.util.function.IntConsumer
    public final void accept(int i) {
        Parcel parcel = this.f$0;
        this.f$1.put(parcel.readString(), parcel.readString());
    }
}
