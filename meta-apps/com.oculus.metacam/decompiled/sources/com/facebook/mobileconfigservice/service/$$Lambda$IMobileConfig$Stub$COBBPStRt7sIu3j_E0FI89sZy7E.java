package com.facebook.mobileconfigservice.service;

import android.os.Parcel;
import java.util.Map;
import java.util.function.IntConsumer;

/* renamed from: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$COBBPStRt7sIu3j_E0FI89sZy7E, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class $$Lambda$IMobileConfig$Stub$COBBPStRt7sIu3j_E0FI89sZy7E implements IntConsumer {
    public final /* synthetic */ Parcel f$0;
    public final /* synthetic */ Map f$1;

    public /* synthetic */ $$Lambda$IMobileConfig$Stub$COBBPStRt7sIu3j_E0FI89sZy7E(Parcel parcel, Map map) {
        this.f$0 = parcel;
        this.f$1 = map;
    }

    @Override // java.util.function.IntConsumer
    public final void accept(int i) {
        Parcel parcel = this.f$0;
        this.f$1.put(parcel.readString(), parcel.readString());
    }
}
