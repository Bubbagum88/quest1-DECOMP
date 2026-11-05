package com.oculus.ocms.installer2.common;

import com.facebook.internal.AnalyticsEvents;
import com.oculus.aidl.OVRServiceInterface;
import java.util.LinkedHashSet;
import java.util.Set;
import kotlin.C0Dp;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\u0007\b\u0086\u0001\u0018\u0000 \u000e2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u000eB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\u0007\u001a\u00020\bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\r¨\u0006\u000f"}, d2 = {"Lcom/oculus/ocms/installer2/common/InstallTaskState;", "", "value", "", "(Ljava/lang/String;II)V", "getValue", "()I", "isCancellable", "", "Ready", "Downloading", "Installing", "Suspended", AnalyticsEvents.PARAMETER_DIALOG_OUTCOME_VALUE_COMPLETED, "Companion", "fbandroid.java.com.oculus.ocms.installer2.common.common"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public enum InstallTaskState {
    Ready(1),
    Downloading(2),
    Installing(3),
    Suspended(4),
    Completed(5);


    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();
    public final int value;

    @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\f\u0010\u0003\u001a\b\u0012\u0004\u0012\u00020\u00050\u0004J\u0010\u0010\u0006\u001a\u0004\u0018\u00010\u00052\u0006\u0010\u0007\u001a\u00020\b¨\u0006\t"}, d2 = {"Lcom/oculus/ocms/installer2/common/InstallTaskState$Companion;", "", "()V", "getIncompleteStates", "", "Lcom/oculus/ocms/installer2/common/InstallTaskState;", "getState", "num", "", "fbandroid.java.com.oculus.ocms.installer2.common.common"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class Companion {
        @NotNull
        public static final Set<InstallTaskState> A00() {
            InstallTaskState[] installTaskStateArr = {InstallTaskState.Ready, InstallTaskState.Downloading, InstallTaskState.Suspended, InstallTaskState.Installing};
            LinkedHashSet linkedHashSet = new LinkedHashSet(C0Dp.A03(4));
            int i = 0;
            do {
                linkedHashSet.add(installTaskStateArr[i]);
                i++;
            } while (i < 4);
            return linkedHashSet;
        }
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[InstallTaskState.values().length];
            try {
                iArr[InstallTaskState.Ready.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[InstallTaskState.Downloading.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[InstallTaskState.Suspended.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[InstallTaskState.Completed.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[InstallTaskState.Installing.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    InstallTaskState(int i) {
        this.value = i;
    }

    public final int getValue() {
        return this.value;
    }

    public final boolean isCancellable() {
        switch (this) {
            case Ready:
            case Downloading:
            case Suspended:
                return true;
            case Installing:
            case Completed:
                return false;
            default:
                throw new NoWhenBranchMatchedException();
        }
    }
}
