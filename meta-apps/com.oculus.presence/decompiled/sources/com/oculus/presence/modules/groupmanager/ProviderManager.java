package com.oculus.presence.modules.groupmanager;

import X.C00170Hu;
import X.C02000zV;
import android.content.Context;
import android.os.Binder;
import android.os.IBinder;
import android.os.RemoteException;
import com.oculus.presence.EventListenerBundle;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.grouping.IProviderEventListener;
import com.oculus.presence.logging.TelemetryUtils;
import com.oculus.presence.modules.groupmanager.GroupManagerModule;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IClientEventListener;
import com.oculus.presence.stable.grouping.IGroup;
import com.oculus.presence.stable.grouping.IProviderManager;

/* loaded from: classes2.dex */
public class ProviderManager extends IProviderManager.Stub {
    public final GroupManagerModule mGroupManagerModule;

    @Override // com.oculus.presence.stable.grouping.IProviderManager
    public final void A13(IProviderEventListener iProviderEventListener) {
        final GroupManagerModule groupManagerModule = this.mGroupManagerModule;
        Binder.getCallingPid();
        final IBinder asBinder = iProviderEventListener.asBinder();
        synchronized (groupManagerModule.mLock) {
            if (!groupManagerModule.mProviderListeners.containsKey(asBinder)) {
                groupManagerModule.mProviderListeners.put(asBinder, new EventListenerBundle(new IBinder.DeathRecipient() { // from class: com.oculus.presence.modules.groupmanager.GroupManagerModule.3
                    public final /* synthetic */ GroupManagerModule this$0;
                    public final /* synthetic */ IBinder val$listenerBinder;

                    public AnonymousClass3(final IBinder asBinder2, final GroupManagerModule groupManagerModule2) {
                        r2 = groupManagerModule2;
                        r1 = asBinder2;
                    }

                    @Override // android.os.IBinder.DeathRecipient
                    public final void binderDied() {
                        GroupManagerModule groupManagerModule2 = r2;
                        IBinder iBinder = r1;
                        synchronized (groupManagerModule2.mLock) {
                            groupManagerModule2.mProviderListeners.remove(iBinder);
                        }
                    }
                }, iProviderEventListener));
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IProviderManager
    public final void A15(final IGroup iGroup) {
        final GroupManagerModule groupManagerModule = this.mGroupManagerModule;
        int callingUid = Binder.getCallingUid();
        synchronized (groupManagerModule.mLock) {
            final String id = iGroup.getId();
            Binder.getCallingPid();
            IdAnonymizer.A00(id);
            String str = "";
            if (groupManagerModule.mContext.getPackageManager() != null) {
                str = groupManagerModule.mContext.getPackageManager().getNameForUid(callingUid);
                TelemetryUtils.logAddGroupForUid(id, str);
            }
            if (groupManagerModule.mGroupsById.containsKey(id)) {
                throw new RemoteException(C00170Hu.A0F("Group with id ", id, " already exists.  Calling package name = ", str, " calling pid = ", Integer.toString(Binder.getCallingPid())));
            }
            IBinder asBinder = iGroup.asBinder();
            IBinder.DeathRecipient deathRecipient = null;
            if (asBinder != null) {
                if (groupManagerModule.mGroupsByBinder.containsKey(asBinder)) {
                    throw new RemoteException(C00170Hu.A08("Group binder already registered with id ", id));
                }
                deathRecipient = new IBinder.DeathRecipient() { // from class: com.oculus.presence.modules.groupmanager.GroupManagerModule.1
                    public final /* synthetic */ IGroup val$group;
                    public final /* synthetic */ String val$groupId;

                    public AnonymousClass1(final IGroup iGroup2, final String id2) {
                        r3 = id2;
                        r2 = iGroup2;
                    }

                    @Override // android.os.IBinder.DeathRecipient
                    public final void binderDied() {
                        synchronized (GroupManagerModule.this.mLock) {
                            GroupManagerModule.this.mGroupsById.remove(r3);
                            GroupManagerModule.this.mGroupsByBinder.remove(r2.asBinder());
                            GroupManagerModule groupManagerModule2 = GroupManagerModule.this;
                            IGroup iGroup2 = r2;
                            try {
                                IdAnonymizer.A00(iGroup2.getId());
                            } catch (Exception unused) {
                            }
                            GroupManagerModule.A01(new $$Lambda$GroupManagerModule$3rv2FhlWUGgbO8gtl8u1uVIH7zw(iGroup2), groupManagerModule2);
                        }
                    }
                };
                asBinder.linkToDeath(deathRecipient, 0);
            }
            GroupContainer groupContainer = new GroupContainer(deathRecipient, iGroup2, id2, callingUid);
            groupManagerModule.mGroupsById.put(id2, groupContainer);
            if (asBinder != null) {
                groupManagerModule.mGroupsByBinder.put(asBinder, groupContainer);
            }
        }
        try {
            IdAnonymizer.A00(iGroup2.getId());
        } catch (Exception unused) {
        }
        GroupManagerModule.A01(new GroupManagerModule.CheckedFunction() { // from class: com.oculus.presence.modules.groupmanager.-$$Lambda$GroupManagerModule$95q60zdenXQ72F9MRIIWsMzXh1o
            @Override // com.oculus.presence.modules.groupmanager.GroupManagerModule.CheckedFunction
            public final void A1H(Object obj) {
                ((IClientEventListener) obj).A4A(IGroup.this);
            }
        }, groupManagerModule);
    }

    @Override // com.oculus.presence.stable.grouping.IProviderManager
    public final void A19(final IGroup iGroup, final User user) {
        GroupManagerModule groupManagerModule = this.mGroupManagerModule;
        int callingUid = Binder.getCallingUid();
        synchronized (groupManagerModule.mLock) {
            String id = iGroup.getId();
            Binder.getCallingPid();
            C02000zV.A1H(user, id);
            Context context = groupManagerModule.mContext;
            if (context != null && context.getPackageManager() != null) {
                TelemetryUtils.logAddUserToGroupForUid(Integer.valueOf(iGroup.A3I().length), id, groupManagerModule.mContext.getPackageManager().getNameForUid(callingUid));
            }
            if (GroupManagerModule.A02(groupManagerModule, iGroup, callingUid)) {
                C02000zV.A1H(user, iGroup.getId());
                GroupManagerModule.A01(new GroupManagerModule.CheckedFunction() { // from class: com.oculus.presence.modules.groupmanager.-$$Lambda$GroupManagerModule$mr8h5tkd-OfRUU6xO4rGcJvK07Q
                    @Override // com.oculus.presence.modules.groupmanager.GroupManagerModule.CheckedFunction
                    public final void A1H(Object obj) {
                        ((IClientEventListener) obj).A4j(IGroup.this, user);
                    }
                }, groupManagerModule);
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IProviderManager
    public final void A1S(final IGroup iGroup, final DeeplinkTarget deeplinkTarget) {
        GroupManagerModule groupManagerModule = this.mGroupManagerModule;
        int callingUid = Binder.getCallingUid();
        synchronized (groupManagerModule.mLock) {
            String id = iGroup.getId();
            Binder.getCallingPid();
            IdAnonymizer.A00(id);
            Context context = groupManagerModule.mContext;
            if (context != null && context.getPackageManager() != null) {
                TelemetryUtils.logChangeGroupDestination(id, groupManagerModule.mContext.getPackageManager().getNameForUid(callingUid));
            }
            if (GroupManagerModule.A02(groupManagerModule, iGroup, callingUid)) {
                IdAnonymizer.A00(iGroup.getId());
                GroupManagerModule.A01(new GroupManagerModule.CheckedFunction() { // from class: com.oculus.presence.modules.groupmanager.-$$Lambda$GroupManagerModule$PdojeZ-eaDDLzlB3t5PoNEYK1jw
                    @Override // com.oculus.presence.modules.groupmanager.GroupManagerModule.CheckedFunction
                    public final void A1H(Object obj) {
                        ((IClientEventListener) obj).A42(IGroup.this, deeplinkTarget);
                    }
                }, groupManagerModule);
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IProviderManager
    public final void A5I(IProviderEventListener iProviderEventListener) {
        GroupManagerModule groupManagerModule = this.mGroupManagerModule;
        Binder.getCallingPid();
        synchronized (groupManagerModule.mLock) {
            EventListenerBundle eventListenerBundle = (EventListenerBundle) groupManagerModule.mProviderListeners.remove(iProviderEventListener.asBinder());
            if (eventListenerBundle != null) {
                eventListenerBundle.A00();
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IProviderManager
    public final void A5K(IGroup iGroup) {
        GroupManagerModule groupManagerModule = this.mGroupManagerModule;
        int callingUid = Binder.getCallingUid();
        synchronized (groupManagerModule.mLock) {
            String id = iGroup.getId();
            Binder.getCallingPid();
            IdAnonymizer.A00(id);
            Context context = groupManagerModule.mContext;
            if (context != null && context.getPackageManager() != null) {
                TelemetryUtils.logRemoveGroupForUid(id, groupManagerModule.mContext.getPackageManager().getNameForUid(callingUid));
            }
            if (GroupManagerModule.A02(groupManagerModule, iGroup, callingUid)) {
                groupManagerModule.mGroupsById.remove(GroupManagerModule.A00(groupManagerModule, iGroup).mGroupId);
                if (iGroup.asBinder() != null) {
                    groupManagerModule.mGroupsByBinder.remove(iGroup.asBinder());
                }
                try {
                    IdAnonymizer.A00(iGroup.getId());
                } catch (Exception unused) {
                }
                GroupManagerModule.A01(new $$Lambda$GroupManagerModule$3rv2FhlWUGgbO8gtl8u1uVIH7zw(iGroup), groupManagerModule);
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IProviderManager
    public final void A5O(IGroup iGroup, User user) {
        GroupManagerModule groupManagerModule = this.mGroupManagerModule;
        int callingUid = Binder.getCallingUid();
        synchronized (groupManagerModule.mLock) {
            C02000zV.A1F(groupManagerModule, user, iGroup, callingUid);
            if (GroupManagerModule.A02(groupManagerModule, iGroup, callingUid)) {
                C02000zV.A1H(user, iGroup.getId());
                GroupManagerModule.A01(new $$Lambda$GroupManagerModule$2SWjP1bFrl2quoZNLXGhNWK7t64(iGroup, user, 0), groupManagerModule);
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IProviderManager
    public final void A5P(IGroup iGroup, User user, int i) {
        GroupManagerModule groupManagerModule = this.mGroupManagerModule;
        int callingUid = Binder.getCallingUid();
        synchronized (groupManagerModule.mLock) {
            C02000zV.A1F(groupManagerModule, user, iGroup, callingUid);
            if (GroupManagerModule.A02(groupManagerModule, iGroup, callingUid)) {
                C02000zV.A1H(user, iGroup.getId());
                GroupManagerModule.A01(new $$Lambda$GroupManagerModule$2SWjP1bFrl2quoZNLXGhNWK7t64(iGroup, user, i), groupManagerModule);
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IProviderManager
    public final void A5w(final String str, final IGroup iGroup) {
        final String id;
        GroupManagerModule groupManagerModule = this.mGroupManagerModule;
        synchronized (groupManagerModule.mLock) {
            String id2 = iGroup == null ? "" : iGroup.getId();
            Binder.getCallingPid();
            IdAnonymizer.A00(id2);
            TelemetryUtils.logSetGroupAlias(id2, str);
            if (iGroup == null) {
                groupManagerModule.mAliases.remove(str);
                id = "";
            } else {
                groupManagerModule.mAliases.put(str, iGroup.getId());
                id = iGroup.getId();
            }
            IdAnonymizer.A00(id);
            GroupManagerModule.A01(new GroupManagerModule.CheckedFunction() { // from class: com.oculus.presence.modules.groupmanager.-$$Lambda$GroupManagerModule$yTFAq6GIRw-q5i8mETQQMlkIPaY
                @Override // com.oculus.presence.modules.groupmanager.GroupManagerModule.CheckedFunction
                public final void A1H(Object obj) {
                    String str2 = str;
                    String str3 = id;
                    IGroup iGroup2 = iGroup;
                    IClientEventListener iClientEventListener = (IClientEventListener) obj;
                    iClientEventListener.A48(str2, str3);
                    iClientEventListener.A49(str2, iGroup2);
                }
            }, groupManagerModule);
        }
    }

    @Override // com.oculus.presence.stable.grouping.IProviderManager
    public final void A5y(final IGroup iGroup, final User user, final boolean z) {
        GroupManagerModule groupManagerModule = this.mGroupManagerModule;
        int callingUid = Binder.getCallingUid();
        synchronized (groupManagerModule.mLock) {
            Binder.getCallingPid();
            C02000zV.A1H(user, iGroup.getId());
            if (GroupManagerModule.A02(groupManagerModule, iGroup, callingUid)) {
                C02000zV.A1H(user, iGroup.getId());
                GroupManagerModule.A01(new GroupManagerModule.CheckedFunction() { // from class: com.oculus.presence.modules.groupmanager.-$$Lambda$GroupManagerModule$c-dyOV8L8UCJcmk_ObTe83uimF8
                    @Override // com.oculus.presence.modules.groupmanager.GroupManagerModule.CheckedFunction
                    public final void A1H(Object obj) {
                        ((IClientEventListener) obj).A4D(IGroup.this, user, z);
                    }
                }, groupManagerModule);
            }
        }
    }

    public ProviderManager(GroupManagerModule groupManagerModule) {
        this.mGroupManagerModule = groupManagerModule;
    }
}
