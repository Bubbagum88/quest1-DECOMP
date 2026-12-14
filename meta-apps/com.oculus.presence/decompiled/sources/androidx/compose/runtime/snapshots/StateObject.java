package androidx.compose.runtime.snapshots;

import X.AnonymousClass000;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public interface StateObject {

    public final class DefaultImpls {
        public static StateRecord mergeRecords(StateObject stateObject, StateRecord stateRecord, StateRecord stateRecord2, StateRecord stateRecord3) {
            Intrinsics.A03(stateRecord, 1);
            AnonymousClass000.A1O(stateRecord2, stateRecord3);
            return null;
        }
    }

    StateRecord getFirstStateRecord();

    StateRecord mergeRecords(StateRecord stateRecord, StateRecord stateRecord2, StateRecord stateRecord3);

    void prependStateRecord(StateRecord stateRecord);

    /* renamed from: androidx.compose.runtime.snapshots.StateObject$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static StateRecord $default$mergeRecords(StateObject stateObject, StateRecord stateRecord, StateRecord stateRecord2, StateRecord stateRecord3) {
            return null;
        }

        public static /* synthetic */ StateRecord access$mergeRecords$jd(StateObject stateObject, StateRecord stateRecord, StateRecord stateRecord2, StateRecord stateRecord3) {
            return null;
        }
    }
}
