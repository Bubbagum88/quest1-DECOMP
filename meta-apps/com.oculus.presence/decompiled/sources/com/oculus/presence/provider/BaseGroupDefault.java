package com.oculus.presence.provider;

import X.C02000zV;
import X.C0PP;
import X.C0PR;
import X.InterfaceC001200u;
import android.os.IBinder;
import com.oculus.graphql.oculus.calls.AddUserToDenyListVrDeeplinkTargetWithDaclData;
import com.oculus.graphql.oculus.calls.CloseHomeHomeInstanceData;
import com.oculus.graphql.oculus.presence.home.CloseHomeMutationImpl;
import com.oculus.graphql.oculus.presence.home.KickFromHomeMutationImpl;
import com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.modules.homeprovider.HomeGraphQLManager;
import com.oculus.presence.modules.homeprovider.HomeGroup;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IGroup;

/* loaded from: classes2.dex */
public abstract class BaseGroupDefault extends IGroup.Stub {
    @Override // com.oculus.presence.stable.grouping.IGroup
    public final long A3B() {
        return -1L;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final boolean A3Q() {
        return false;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final void A5t(long j) {
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final IBinder A2A(int i) {
        if (this instanceof Group) {
            return (IBinder) ((Group) this).mCapabilityProviderMap.get(Integer.valueOf(i));
        }
        return null;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final DeeplinkTarget A2I() {
        if (!(this instanceof Group)) {
            return null;
        }
        Group group = (Group) this;
        boolean z = group instanceof HomeGroup;
        DeeplinkTarget deeplinkTarget = group.mDeeplinkTarget;
        if (z) {
            C0PR.A01(deeplinkTarget, "should not be null");
        }
        return deeplinkTarget;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final boolean A3O(User user) {
        if (!(this instanceof HomeGroup)) {
            return false;
        }
        HomeGroup homeGroup = (HomeGroup) this;
        return homeGroup.mOwners.containsKey(Long.valueOf(homeGroup.mCurrentUserId));
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final boolean A3P() {
        if (!(this instanceof HomeGroup)) {
            return false;
        }
        HomeGroup homeGroup = (HomeGroup) this;
        return homeGroup.mOwners.containsKey(Long.valueOf(homeGroup.mCurrentUserId));
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final void A3j(User user) {
        if (this instanceof HomeGroup) {
            HomeGroup homeGroup = (HomeGroup) this;
            if (homeGroup.A3O(user)) {
                final HomeGraphQLManager homeGraphQLManager = homeGroup.mGraphQLManager;
                String valueOf = String.valueOf(homeGroup.A2I().id);
                synchronized (homeGraphQLManager.mLock) {
                    KickFromHomeMutationImpl.Builder builder = new KickFromHomeMutationImpl.Builder();
                    AddUserToDenyListVrDeeplinkTargetWithDaclData addUserToDenyListVrDeeplinkTargetWithDaclData = new AddUserToDenyListVrDeeplinkTargetWithDaclData();
                    addUserToDenyListVrDeeplinkTargetWithDaclData.put("user", String.valueOf(user.id));
                    addUserToDenyListVrDeeplinkTargetWithDaclData.put("client_mutation_id", Long.toString(System.currentTimeMillis()));
                    addUserToDenyListVrDeeplinkTargetWithDaclData.put("vr_deeplink_target_with_dacl_id", valueOf);
                    builder.mParams.A00.put(RealtimeGraphQLQueryExecutor.K_CLIENT_INPUT, addUserToDenyListVrDeeplinkTargetWithDaclData);
                    builder.isInputSet = true;
                    C0PP A1M = builder.A1M();
                    C0PR.A01(homeGraphQLManager.mExecutor, "GraphQLQueryExecutor should not be null");
                    homeGraphQLManager.mExecutor.A1x(A1M, new InterfaceC001200u() { // from class: com.oculus.presence.modules.homeprovider.HomeGraphQLManager.1
                        @Override // X.InterfaceC001200u
                        public final void A46(Throwable th) {
                            ALog.A00(HomeGraphQLManager.class, "Failed to kick user from home", th, C02000zV.A1a());
                        }

                        @Override // X.InterfaceC001200u
                        public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                        }
                    });
                }
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final boolean A6e(int i) {
        if (this instanceof Group) {
            return ((Group) this).mCapabilityProviderMap.containsKey(Integer.valueOf(i));
        }
        return false;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final void reset() {
        if (this instanceof HomeGroup) {
            HomeGroup homeGroup = (HomeGroup) this;
            if (homeGroup.A3P()) {
                final HomeGraphQLManager homeGraphQLManager = homeGroup.mGraphQLManager;
                String valueOf = String.valueOf(homeGroup.A2I().id);
                synchronized (homeGraphQLManager.mLock) {
                    CloseHomeMutationImpl.Builder builder = new CloseHomeMutationImpl.Builder();
                    CloseHomeHomeInstanceData closeHomeHomeInstanceData = new CloseHomeHomeInstanceData();
                    closeHomeHomeInstanceData.put("client_mutation_id", Long.toString(System.currentTimeMillis()));
                    closeHomeHomeInstanceData.put("home_instance_id", valueOf);
                    builder.mParams.A00.put(RealtimeGraphQLQueryExecutor.K_CLIENT_INPUT, closeHomeHomeInstanceData);
                    builder.isInputSet = true;
                    C0PP A1M = builder.A1M();
                    C0PR.A01(homeGraphQLManager.mExecutor, "GraphQLQueryExecutor should not be null");
                    homeGraphQLManager.mExecutor.A1x(A1M, new InterfaceC001200u() { // from class: com.oculus.presence.modules.homeprovider.HomeGraphQLManager.3
                        @Override // X.InterfaceC001200u
                        public final void A46(Throwable th) {
                            ALog.A00(HomeGraphQLManager.class, "Failed to close home", th, C02000zV.A1a());
                        }

                        @Override // X.InterfaceC001200u
                        public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                        }
                    });
                }
            }
        }
    }
}
