package com.oculus.metacam.common.logging;

import X.C12770hQ;
import X.InterfaceC06680Rs;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes.dex */
public final class RemoteSurfaceType {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ RemoteSurfaceType[] A01;
    public static final RemoteSurfaceType A02;
    public static final RemoteSurfaceType A03;
    public static final RemoteSurfaceType A04;
    public final String value;

    static {
        RemoteSurfaceType remoteSurfaceType = new RemoteSurfaceType("CHROMECAST", 0, "chromecast");
        A03 = remoteSurfaceType;
        RemoteSurfaceType remoteSurfaceType2 = new RemoteSurfaceType("CHROMECAST_LEGACY", 1, "chromecast_legacy");
        A04 = remoteSurfaceType2;
        RemoteSurfaceType remoteSurfaceType3 = new RemoteSurfaceType("BROWSER", 2, "browser");
        A02 = remoteSurfaceType3;
        RemoteSurfaceType[] remoteSurfaceTypeArr = {remoteSurfaceType, remoteSurfaceType2, remoteSurfaceType3, new RemoteSurfaceType("TWILIGHT", 3, "twilight")};
        A01 = remoteSurfaceTypeArr;
        A00 = C12770hQ.A00(remoteSurfaceTypeArr);
    }

    public RemoteSurfaceType(String str, int i, String str2) {
        this.value = str2;
    }

    public static RemoteSurfaceType valueOf(String str) {
        return (RemoteSurfaceType) Enum.valueOf(RemoteSurfaceType.class, str);
    }

    public static RemoteSurfaceType[] values() {
        return (RemoteSurfaceType[]) A01.clone();
    }
}
