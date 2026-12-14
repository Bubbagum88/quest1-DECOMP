package com.oculus.presence.notifreceivers;

import X.C02000zV;
import X.C0JA;
import X.C1Lu;
import X.C1MN;
import X.InterfaceC001200u;
import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import android.text.TextUtils;
import com.oculus.graphql.oculus.calls.SetStatusApplicationInviteData;
import com.oculus.graphql.oculus.enums.GraphQLOCEntInviteToJoinInApplicationStatusEnum;
import com.oculus.graphql.oculus.presence.deeplink.SetInviteStatusMutationImpl;
import com.oculus.graphql.oculus.presence.deeplink.SetInviteStatusResponse;
import com.oculus.graphql.oculus.presence.deeplink.SetInviteStatusResponseImpl;
import com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.modulemanager.ModuleManager;
import com.oculus.presence.modules.travelprovider.TravelProviderModule;
import java.util.Optional;
import java.util.function.Function;
import java.util.function.Supplier;

/* loaded from: classes2.dex */
public final class ApplicationInviteService extends Service {
    public static final String INVITE_ID_PARAM = "invite_id";
    public static final String STATUS_PARAM = "status";

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        return null;
    }

    @Override // android.app.Service
    public final void onCreate() {
    }

    @Override // android.app.Service
    public final void onDestroy() {
    }

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        final TravelProviderModule travelProviderModule = (TravelProviderModule) ModuleManager.getModule(TravelProviderModule.class);
        if (travelProviderModule == null) {
            ALog.A01(ApplicationInviteService.class, "Travel Provider unavailable", new Object[0]);
            stopSelf();
        } else {
            try {
                final String stringExtra = intent.getStringExtra("invite_id");
                final String stringExtra2 = intent.getStringExtra("status");
                if (TextUtils.isEmpty(stringExtra) || TextUtils.isEmpty(stringExtra2)) {
                    C02000zV.A1K(ApplicationInviteService.class, "Invalid invite ID and/or status");
                    stopSelf();
                    return 2;
                }
                final TravelProviderModule.InviteMutationResponseCallback inviteMutationResponseCallback = new TravelProviderModule.InviteMutationResponseCallback() { // from class: com.oculus.presence.notifreceivers.ApplicationInviteService.1
                    @Override // com.oculus.presence.modules.travelprovider.TravelProviderModule.InviteMutationResponseCallback
                    public final void A45(String str) {
                        ALog.A01(ApplicationInviteService.class, "App invite (%s) failed to be set to: %s\n%s", stringExtra, stringExtra2, str);
                        ApplicationInviteService.this.stopSelf();
                    }

                    @Override // com.oculus.presence.modules.travelprovider.TravelProviderModule.InviteMutationResponseCallback
                    public final void A4f(SetInviteStatusResponse setInviteStatusResponse) {
                        ApplicationInviteService.this.stopSelf();
                    }
                };
                travelProviderModule.A6j(stringExtra, null, stringExtra, null);
                if (travelProviderModule.mGraphQLExecutorModule != null) {
                    SetStatusApplicationInviteData setStatusApplicationInviteData = new SetStatusApplicationInviteData();
                    setStatusApplicationInviteData.put("client_mutation_id", C0JA.A00().toString());
                    setStatusApplicationInviteData.put("application_invite_id", stringExtra);
                    setStatusApplicationInviteData.put("status", stringExtra2);
                    SetInviteStatusMutationImpl.Builder builder = new SetInviteStatusMutationImpl.Builder();
                    builder.mParams.A00.put(RealtimeGraphQLQueryExecutor.K_CLIENT_INPUT, setStatusApplicationInviteData);
                    builder.isInputSet = true;
                    travelProviderModule.mGraphQLExecutorModule.A02().A1x(builder.A1M(), new InterfaceC001200u() { // from class: com.oculus.presence.modules.travelprovider.TravelProviderModule.3
                        @Override // X.InterfaceC001200u
                        public final void A46(Throwable th) {
                            InviteMutationResponseCallback inviteMutationResponseCallback2 = inviteMutationResponseCallback;
                            C02000zV.A1K(TravelProviderModule.class, "Set invite status: Failure");
                            inviteMutationResponseCallback2.A45("Set invite status: Failure");
                        }

                        @Override // X.InterfaceC001200u
                        public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                            InviteMutationResponseCallback inviteMutationResponseCallback2;
                            String str;
                            Object obj2;
                            C1MN c1mn = (C1MN) obj;
                            if (c1mn == null || (obj2 = c1mn.A00) == null) {
                                inviteMutationResponseCallback2 = inviteMutationResponseCallback;
                                str = "Set invite status: Null response";
                            } else {
                                SetInviteStatusResponse setInviteStatusResponse = (SetInviteStatusResponse) obj2;
                                if (Optional.ofNullable(setInviteStatusResponse).map(new Function() { // from class: com.oculus.presence.modules.travelprovider.-$$Lambda$iXSE4RW1QB1pWG7SDbr-dSkKtE4
                                    @Override // java.util.function.Function
                                    public final Object apply(Object obj3) {
                                        return ((C1Lu) ((SetInviteStatusResponse) obj3)).A06(SetInviteStatusResponseImpl.SetStatusApplicationInvite.class, "set_status_application_invite");
                                    }
                                }).map(new Function() { // from class: com.oculus.presence.modules.travelprovider.-$$Lambda$1mGCNiqy2OEpEZlJY4USpfDE7Xw
                                    @Override // java.util.function.Function
                                    public final Object apply(Object obj3) {
                                        return ((C1Lu) ((SetInviteStatusResponse.SetStatusApplicationInvite) obj3)).A06(SetInviteStatusResponseImpl.SetStatusApplicationInvite.ApplicationInvite.class, "application_invite");
                                    }
                                }).map(new Function() { // from class: com.oculus.presence.modules.travelprovider.-$$Lambda$6JkjngX-c7FyrBuG3VOi4IV1frM
                                    @Override // java.util.function.Function
                                    public final Object apply(Object obj3) {
                                        return ((C1Lu) ((SetInviteStatusResponse.SetStatusApplicationInvite.ApplicationInvite) obj3)).A08(GraphQLOCEntInviteToJoinInApplicationStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "status");
                                    }
                                }).orElseGet(new Supplier() { // from class: com.oculus.presence.modules.travelprovider.-$$Lambda$TravelProviderModule$3$r-vjKR34YTMkP_sto43E6NP5wTk
                                    @Override // java.util.function.Supplier
                                    public final Object get() {
                                        return null;
                                    }
                                }) != null) {
                                    inviteMutationResponseCallback.A4f(setInviteStatusResponse);
                                    return;
                                } else {
                                    inviteMutationResponseCallback2 = inviteMutationResponseCallback;
                                    str = "Set invite status: Missing Invite status";
                                }
                            }
                            C02000zV.A1K(TravelProviderModule.class, str);
                            inviteMutationResponseCallback2.A45(str);
                        }
                    });
                    return 2;
                }
            } catch (Exception e) {
                ALog.A01(ApplicationInviteService.class, "Application Invite travel Failed.", e);
                return 2;
            }
        }
        return 2;
    }
}
