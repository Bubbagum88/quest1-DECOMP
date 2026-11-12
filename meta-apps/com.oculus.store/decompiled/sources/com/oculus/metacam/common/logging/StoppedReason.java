package com.oculus.metacam.common.logging;

import X.C12770hQ;
import X.InterfaceC06680Rs;
import com.facebook.quicklog.reliability.CancelReason;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes.dex */
public final class StoppedReason {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ StoppedReason[] A01;
    public static final StoppedReason A02;
    public static final StoppedReason A03;
    public static final StoppedReason A04;
    public static final StoppedReason A05;
    public static final StoppedReason A06;
    public static final StoppedReason A07;
    public static final StoppedReason A08;
    public final String value;

    static {
        StoppedReason stoppedReason = new StoppedReason("USER_STOPPED_FROM_HMD", 0, "user_stopped_from_hmd");
        A07 = stoppedReason;
        StoppedReason stoppedReason2 = new StoppedReason("USER_STOPPED_FROM_RECEIVER", 1, "user_stopped_from_receiver");
        A08 = stoppedReason2;
        StoppedReason stoppedReason3 = new StoppedReason("USER_CANCELLED", 2, CancelReason.USER_CANCELLED);
        A06 = stoppedReason3;
        StoppedReason stoppedReason4 = new StoppedReason("HMD_POWER_OFF", 3, "hmd_power_off");
        A03 = stoppedReason4;
        StoppedReason stoppedReason5 = new StoppedReason("FLUSHED", 4, "flushed");
        A02 = stoppedReason5;
        StoppedReason stoppedReason6 = new StoppedReason("REPLACED_BY_NEW_SESSION", 5, "replaced_by_new_session");
        A04 = stoppedReason6;
        StoppedReason stoppedReason7 = new StoppedReason("UNKNOWN", 6, "unknown");
        A05 = stoppedReason7;
        StoppedReason[] stoppedReasonArr = {stoppedReason, stoppedReason2, stoppedReason3, stoppedReason4, stoppedReason5, stoppedReason6, stoppedReason7, new StoppedReason("CONSTRUCTION_FAILED", 7, "construction_failed")};
        A01 = stoppedReasonArr;
        A00 = C12770hQ.A00(stoppedReasonArr);
    }

    public StoppedReason(String str, int i, String str2) {
        this.value = str2;
    }

    public static StoppedReason valueOf(String str) {
        return (StoppedReason) Enum.valueOf(StoppedReason.class, str);
    }

    public static StoppedReason[] values() {
        return (StoppedReason[]) A01.clone();
    }
}
