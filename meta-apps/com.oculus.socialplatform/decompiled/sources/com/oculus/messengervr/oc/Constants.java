package com.oculus.messengervr.oc;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.oc.OcMessengerManagerUpdateResult;
import java.util.Set;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class Constants {
    public static final Set<OcMessengerManagerUpdateResult.UpdateResultType> MESSAGE_UPDATE_RESULT_TYPES;
    public static final int PROFILE_PICS_PATCHING_PREFETCH_SIZE = 5;
    public static final int THREADLIST_SNIPPET_MESSAGE_COUNT = 1;
    public static final int THREADLIST_THREAD_PROFILE_PICS_MAX_COUNT = 2;
    public static final Set<OcMessengerManagerUpdateResult.UpdateResultType> THREAD_LIST_UPDATE_RESULT_TYPES;
    public static final Set<OcMessengerManagerUpdateResult.UpdateResultType> THREAD_UPDATE_RESULT_TYPES;
    public static final int THROTTLE_TIMEOUT = 250;

    static {
        OcMessengerManagerUpdateResult.UpdateResultType updateResultType = OcMessengerManagerUpdateResult.UpdateResultType.THREAD_DELETION;
        OcMessengerManagerUpdateResult.UpdateResultType updateResultType2 = OcMessengerManagerUpdateResult.UpdateResultType.THREAD_UPDATE;
        THREAD_LIST_UPDATE_RESULT_TYPES = C1Gc.A12(new OcMessengerManagerUpdateResult.UpdateResultType[]{updateResultType, updateResultType2, OcMessengerManagerUpdateResult.UpdateResultType.THREAD_UNREAD_COUNT});
        MESSAGE_UPDATE_RESULT_TYPES = C1Gc.A12(new OcMessengerManagerUpdateResult.UpdateResultType[]{OcMessengerManagerUpdateResult.UpdateResultType.NEW_MESSAGE});
        THREAD_UPDATE_RESULT_TYPES = C1Gc.A12(new OcMessengerManagerUpdateResult.UpdateResultType[]{updateResultType2});
    }
}
