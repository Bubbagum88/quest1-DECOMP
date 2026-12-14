package com.oculus.messengervr.fbshared.utils;

import android.annotation.TargetApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.interfaces.BlockedByViewerStatus;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class BlockedByViewerStatusUtils {
    public static BlockedByViewerStatus transformBlockedByViewerStatus(Integer num) {
        int intValue = num.intValue();
        if (intValue == 0) {
            return BlockedByViewerStatus.UNBLOCKED;
        }
        if (intValue == 1) {
            return BlockedByViewerStatus.MESSAGE_BLOCKED;
        }
        if (intValue == 2) {
            return BlockedByViewerStatus.FULLY_BLOCKED;
        }
        throw AnonymousClass002.A05(AnonymousClass001.A0Y("blockedByViewerStatus not recognized: ", num));
    }
}
