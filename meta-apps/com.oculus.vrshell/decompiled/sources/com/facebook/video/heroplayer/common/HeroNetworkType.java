package com.facebook.video.heroplayer.common;

import android.net.NetworkInfo;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroNetworkType extends Enum<HeroNetworkType> {
    public static final int UNKNOWN$22ede9c0 = 1;
    public static final int DISCONNECTED$22ede9c0 = 2;
    public static final int CELL_UNKNOWN$22ede9c0 = 3;
    public static final int CELL_2G$22ede9c0 = 4;
    public static final int CELL_3G$22ede9c0 = 5;
    public static final int CELL_4G$22ede9c0 = 6;
    public static final int WIFI$22ede9c0 = 7;
    private static final /* synthetic */ int[] $VALUES$71f39ba5 = {UNKNOWN$22ede9c0, DISCONNECTED$22ede9c0, CELL_UNKNOWN$22ede9c0, CELL_2G$22ede9c0, CELL_3G$22ede9c0, CELL_4G$22ede9c0, WIFI$22ede9c0};

    public static int[] values$611eedc6() {
        return (int[]) $VALUES$71f39ba5.clone();
    }

    private HeroNetworkType(String str, int i) {
        super(str, i);
    }

    public static int getHeroNetworkType$4d5d95cc(NetworkInfo networkInfo) {
        if (networkInfo == null) {
            return UNKNOWN$22ede9c0;
        }
        NetworkInfo.State state = networkInfo.getState();
        if (state == NetworkInfo.State.DISCONNECTED || state == NetworkInfo.State.DISCONNECTING) {
            return DISCONNECTED$22ede9c0;
        }
        int type = networkInfo.getType();
        if (type == 0) {
            return getHeroNetworkType$4ccd3898(networkInfo.getSubtype());
        }
        if (type == 1) {
            return WIFI$22ede9c0;
        }
        return UNKNOWN$22ede9c0;
    }

    public static int getHeroNetworkType$4ccd3898(int i) {
        switch (i) {
            case 1:
            case 2:
            case 4:
            case 7:
            case 11:
                return CELL_2G$22ede9c0;
            case 3:
            case 5:
            case 6:
            case 8:
            case 9:
            case 10:
            case 12:
            case 14:
            case 15:
                return CELL_3G$22ede9c0;
            case 13:
                return CELL_4G$22ede9c0;
            default:
                return CELL_UNKNOWN$22ede9c0;
        }
    }
}
