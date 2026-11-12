package com.oculus.metacam.common.logging;

import X.C12770hQ;
import X.InterfaceC06680Rs;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes.dex */
public final class CastStartEntrypoint {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ CastStartEntrypoint[] A01;
    public static final CastStartEntrypoint A02;
    public static final CastStartEntrypoint A03;
    public static final CastStartEntrypoint A04;
    public final String value;

    static {
        CastStartEntrypoint castStartEntrypoint = new CastStartEntrypoint("START_CASTING_DIALOG", 0, "start_casting_dialog");
        A04 = castStartEntrypoint;
        CastStartEntrypoint castStartEntrypoint2 = new CastStartEntrypoint("BT_INITIATED", 1, "bluetooth_initiated");
        A02 = castStartEntrypoint2;
        CastStartEntrypoint castStartEntrypoint3 = new CastStartEntrypoint("NOTIFICATION_INITIATED", 2, "notification_initiated");
        A03 = castStartEntrypoint3;
        CastStartEntrypoint[] castStartEntrypointArr = {castStartEntrypoint, castStartEntrypoint2, castStartEntrypoint3, new CastStartEntrypoint("TW_UNKNOWN", 3, "tw_unknown")};
        A01 = castStartEntrypointArr;
        A00 = C12770hQ.A00(castStartEntrypointArr);
    }

    public CastStartEntrypoint(String str, int i, String str2) {
        this.value = str2;
    }

    public static CastStartEntrypoint valueOf(String str) {
        return (CastStartEntrypoint) Enum.valueOf(CastStartEntrypoint.class, str);
    }

    public static CastStartEntrypoint[] values() {
        return (CastStartEntrypoint[]) A01.clone();
    }
}
