package com.oculus.presence.modules.travelprovider;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C00170Hu;
import X.C02000zV;
import X.C1Mw;
import X.InterfaceC001200u;
import android.content.ActivityNotFoundException;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryImpl;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.logging.TelemetryUtils;
import com.oculus.presence.modules.graphqlexecutor.GraphQLExecutorModule;
import com.oculus.presence.modules.travelprovider.GatingCheck;
import com.oculus.presence.modules.travelprovider.NUXGatingCheck;
import com.oculus.presence.modules.travelprovider.TravelProviderModule;
import java.util.List;

/* loaded from: classes2.dex */
public class TravelGatingManager {
    public static final String APP_ID_KEY = "appId";
    public static final String BROADCAST_RECEIVER = "com.oculus.vrshell.ShellControlBroadcastReceiver";
    public static final String CHECKS_KEY = "checks";
    public static final String DESTINATION_GATING_PATH = "destination_gating";
    public static final String INTENT_DATA_KEY = "intent_data";
    public static final String INTENT_PACKAGE = "com.oculus.vrshell";
    public static final String LAUNCH_ACTION = "com.oculus.vrshell.intent.action.LAUNCH";
    public static final String LAUNCH_PARAMS_KEY = "launchParams";
    public static final String PACKAGE_NAME_KEY = "packageName";
    public static final String SYSTEM_UX_ROUTE = "systemux://social_overlay_panel";
    public static final Class TAG = TravelGatingManager.class;
    public static final String URI_KEY = "uri";
    public final Context mContext;
    public final List mGatingChecks;

    /* renamed from: com.oculus.presence.modules.travelprovider.TravelGatingManager$1, reason: invalid class name */
    public class AnonymousClass1 implements GatingCheck.OnCheck {
        public final /* synthetic */ TravelGatingManager this$0;
        public final /* synthetic */ String val$appId;
        public final /* synthetic */ OnAllChecksPassed val$cb;
        public final /* synthetic */ GatingCheck val$check;
        public final /* synthetic */ ImmutableList.Builder val$checksToPromptBuilder;
        public final /* synthetic */ String val$clientId;
        public final /* synthetic */ int val$index;
        public final /* synthetic */ String val$launchParams;
        public final /* synthetic */ String val$packageName;
        public final /* synthetic */ String val$source;

        public AnonymousClass1(ImmutableList.Builder builder, GatingCheck gatingCheck, OnAllChecksPassed onAllChecksPassed, TravelGatingManager travelGatingManager, String str, String str2, String str3, String str4, String str5, int i) {
            this.this$0 = travelGatingManager;
            this.val$checksToPromptBuilder = builder;
            this.val$check = gatingCheck;
            this.val$appId = str;
            this.val$packageName = str2;
            this.val$launchParams = str3;
            this.val$source = str4;
            this.val$clientId = str5;
            this.val$cb = onAllChecksPassed;
            this.val$index = i;
        }
    }

    public interface OnAllChecksPassed {
    }

    public TravelGatingManager(Context context, GraphQLExecutorModule graphQLExecutorModule) {
        this.mContext = context;
        this.mGatingChecks = ImmutableList.A08(new NUXGatingCheck(context, graphQLExecutorModule));
    }

    public static void A00(ImmutableList.Builder builder, OnAllChecksPassed onAllChecksPassed, TravelGatingManager travelGatingManager, String str, String str2, String str3, String str4, String str5, int i) {
        if (i >= travelGatingManager.mGatingChecks.size()) {
            ImmutableList build = builder.build();
            if (!build.isEmpty()) {
                Uri build2 = new Uri.Builder().encodedPath(DESTINATION_GATING_PATH).appendQueryParameter(CHECKS_KEY, String.join(",", build)).appendQueryParameter(APP_ID_KEY, str).appendQueryParameter(PACKAGE_NAME_KEY, str2).appendQueryParameter(LAUNCH_PARAMS_KEY, str3).build();
                Class cls = TAG;
                TelemetryUtils.qplPointTravel("presence_travel_launch_gating_modal_broadcast");
                Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
                intent.setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver"));
                intent.setPackage("com.oculus.vrshell");
                intent.setAction("com.oculus.vrshell.intent.action.LAUNCH");
                intent.putExtra("intent_data", SYSTEM_UX_ROUTE);
                intent.putExtra("uri", build2.toString());
                String.join(",", build);
                try {
                    travelGatingManager.mContext.sendBroadcast(intent);
                    return;
                } catch (ActivityNotFoundException e) {
                    ALog.A01(cls, "Error launching gating intent", e);
                    TelemetryUtils.qplFailMarkerTravel("presence_launch_gating_failed_activity_not_found");
                    return;
                }
            }
            TravelProviderModule.AnonymousClass4 anonymousClass4 = (TravelProviderModule.AnonymousClass4) onAllChecksPassed;
            ALog.A01(TravelProviderModule.class, "Completed checks", C02000zV.A1a());
            TelemetryUtils.qplPointTravel("presence_travel_launch_gating_checks_complete");
            TravelProviderModule travelProviderModule = anonymousClass4.this$0;
            String str6 = anonymousClass4.val$targetID;
            boolean z = anonymousClass4.val$skipLaunchChecks;
            TravelProviderModule.A03(travelProviderModule, anonymousClass4.val$callback, str6, anonymousClass4.val$appId, anonymousClass4.val$launchParams, anonymousClass4.val$packageName, anonymousClass4.val$source, anonymousClass4.val$clientId, z);
            return;
        }
        GatingCheck gatingCheck = (GatingCheck) travelGatingManager.mGatingChecks.get(i);
        if (gatingCheck == null) {
            TravelProviderModule.AnonymousClass4 anonymousClass42 = (TravelProviderModule.AnonymousClass4) onAllChecksPassed;
            String message = AnonymousClass001.A0l(C00170Hu.A09("Gating check for index ", " not set", i)).getMessage();
            String str7 = anonymousClass42.val$appId;
            TravelProviderModule.A04(anonymousClass42.val$callback, str7, null, TelemetryUtils.ERROR_REASON_LAUNCH_FAILED, anonymousClass42.val$source, anonymousClass42.val$clientId, TravelProviderConstants.FAILED_ID_CHECKS, str7, message);
        }
        AnonymousClass1 anonymousClass1 = new AnonymousClass1(builder, gatingCheck, onAllChecksPassed, travelGatingManager, str, str2, str3, str4, str5, i);
        final NUXGatingCheck nUXGatingCheck = (NUXGatingCheck) gatingCheck;
        final NUXGatingCheck.AnonymousClass1 anonymousClass12 = new NUXGatingCheck.AnonymousClass1(anonymousClass1, nUXGatingCheck, str, str4, str5);
        ApplicationTagCheckerQueryImpl.Builder builder2 = new ApplicationTagCheckerQueryImpl.Builder();
        C1Mw c1Mw = builder2.mParams;
        if (str != null) {
            c1Mw.A00.put("app_id", str);
        }
        builder2.isAppIdSet = AnonymousClass000.A1X(str);
        builder2.mParams.A00.put("tag_id", NUXGatingCheck.NUX_TAG_ID);
        builder2.isTagIdSet = true;
        nUXGatingCheck.mExecutorModule.A02().A1x(builder2.A1L(), new InterfaceC001200u() { // from class: com.oculus.presence.modules.travelprovider.NUXGatingCheck.2
            @Override // X.InterfaceC001200u
            public final void A46(Throwable th) {
                Class cls2 = NUXGatingCheck.TAG;
                Object[] objArr = new Object[0];
                if (th != null) {
                    ALog.A00(cls2, "getNewUserExperienceTag - Request failed", th, objArr);
                } else {
                    ALog.A01(cls2, "getNewUserExperienceTag - Request failed", objArr);
                }
                anonymousClass12.A46(th);
                throw null;
            }

            /* JADX WARN: Code restructure failed: missing block: B:8:0x0063, code lost:
            
                if (X.AnonymousClass003.A0z(java.util.Optional.ofNullable(r4.mLibrary.A01(r3)).map(com.oculus.presence.modules.travelprovider.$$Lambda$NUXGatingCheck$QZeACaUvSU3n_RDoghqfNUyCE.INSTANCE).orElse(false)) != false) goto L10;
             */
            @Override // X.InterfaceC001200u
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* bridge */ /* synthetic */ void A4g(java.lang.Object r13) {
                /*
                    r12 = this;
                    X.1MN r13 = (X.C1MN) r13
                    if (r13 == 0) goto L8d
                    java.lang.Object r0 = r13.A00
                    if (r0 == 0) goto L8d
                    com.oculus.presence.modules.travelprovider.NUXGatingCheck$OnFetchCompleted r2 = r1
                    com.oculus.presence.modules.travelprovider.NUXGatingCheck$1 r2 = (com.oculus.presence.modules.travelprovider.NUXGatingCheck.AnonymousClass1) r2
                    com.oculus.presence.modules.travelprovider.NUXGatingCheck r4 = r2.this$0
                    java.lang.String r3 = r2.val$appId
                    java.lang.String r6 = r2.val$source
                    java.lang.String r5 = r2.val$clientId
                    java.util.Optional r1 = java.util.Optional.ofNullable(r0)
                    com.oculus.presence.modules.travelprovider.-$$Lambda$-xz0uz2tmM4sOybUJBwDoN9AwHM r0 = new java.util.function.Function() { // from class: com.oculus.presence.modules.travelprovider.-$$Lambda$-xz0uz2tmM4sOybUJBwDoN9AwHM
                        static {
                            /*
                                com.oculus.presence.modules.travelprovider.-$$Lambda$-xz0uz2tmM4sOybUJBwDoN9AwHM r0 = new com.oculus.presence.modules.travelprovider.-$$Lambda$-xz0uz2tmM4sOybUJBwDoN9AwHM
                                r0.<init>()
                                
                                // error: 0x0005: SPUT (r0 I:com.oculus.presence.modules.travelprovider.-$$Lambda$-xz0uz2tmM4sOybUJBwDoN9AwHM) com.oculus.presence.modules.travelprovider.-$$Lambda$-xz0uz2tmM4sOybUJBwDoN9AwHM.INSTANCE com.oculus.presence.modules.travelprovider.-$$Lambda$-xz0uz2tmM4sOybUJBwDoN9AwHM
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$xz0uz2tmM4sOybUJBwDoN9AwHM.<clinit>():void");
                        }

                        {
                            /*
                                r0 = this;
                                r0.<init>()
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$xz0uz2tmM4sOybUJBwDoN9AwHM.<init>():void");
                        }

                        @Override // java.util.function.Function
                        public final java.lang.Object apply(java.lang.Object r3) {
                            /*
                                r2 = this;
                                com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponse r3 = (com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponse) r3
                                X.1Lu r3 = (X.C1Lu) r3
                                java.lang.Class<com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponseImpl$App> r1 = com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponseImpl.App.class
                                java.lang.String r0 = "app"
                                X.1Lu r0 = r3.A06(r1, r0)
                                return r0
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$xz0uz2tmM4sOybUJBwDoN9AwHM.apply(java.lang.Object):java.lang.Object");
                        }
                    }
                    java.util.Optional r1 = r1.map(r0)
                    com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$dkOIZ6AX5oBqsf_BoWKt7Fo1qVM r0 = new java.util.function.Function() { // from class: com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$dkOIZ6AX5oBqsf_BoWKt7Fo1qVM
                        static {
                            /*
                                com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$dkOIZ6AX5oBqsf_BoWKt7Fo1qVM r0 = new com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$dkOIZ6AX5oBqsf_BoWKt7Fo1qVM
                                r0.<init>()
                                
                                // error: 0x0005: SPUT (r0 I:com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$dkOIZ6AX5oBqsf_BoWKt7Fo1qVM) com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$dkOIZ6AX5oBqsf_BoWKt7Fo1qVM.INSTANCE com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$dkOIZ6AX5oBqsf_BoWKt7Fo1qVM
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$NUXGatingCheck$dkOIZ6AX5oBqsf_BoWKt7Fo1qVM.<clinit>():void");
                        }

                        {
                            /*
                                r0 = this;
                                r0.<init>()
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$NUXGatingCheck$dkOIZ6AX5oBqsf_BoWKt7Fo1qVM.<init>():void");
                        }

                        @Override // java.util.function.Function
                        public final java.lang.Object apply(java.lang.Object r3) {
                            /*
                                r2 = this;
                                com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponse$App r3 = (com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponse.App) r3
                                X.1Lu r3 = (X.C1Lu) r3
                                int r1 = X.C1Lu.A00(r3)
                                r0 = -1072845520(0xffffffffc00dad30, float:-2.2136955)
                                if (r1 == r0) goto Lf
                                r1 = 0
                                return r1
                            Lf:
                                org.json.JSONObject r0 = r3.mRawModel
                                com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponseImpl$App$InlineApplication r1 = new com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponseImpl$App$InlineApplication
                                r1.<init>(r0)
                                return r1
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$NUXGatingCheck$dkOIZ6AX5oBqsf_BoWKt7Fo1qVM.apply(java.lang.Object):java.lang.Object");
                        }
                    }
                    java.util.Optional r1 = r1.map(r0)
                    com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$z3T0IxcOZEZVmqgtkPB-fd14JYI r0 = new java.util.function.Function() { // from class: com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$z3T0IxcOZEZVmqgtkPB-fd14JYI
                        static {
                            /*
                                com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$z3T0IxcOZEZVmqgtkPB-fd14JYI r0 = new com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$z3T0IxcOZEZVmqgtkPB-fd14JYI
                                r0.<init>()
                                
                                // error: 0x0005: SPUT (r0 I:com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$z3T0IxcOZEZVmqgtkPB-fd14JYI) com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$z3T0IxcOZEZVmqgtkPB-fd14JYI.INSTANCE com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$z3T0IxcOZEZVmqgtkPB-fd14JYI
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$NUXGatingCheck$z3T0IxcOZEZVmqgtkPBfd14JYI.<clinit>():void");
                        }

                        {
                            /*
                                r0 = this;
                                r0.<init>()
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$NUXGatingCheck$z3T0IxcOZEZVmqgtkPBfd14JYI.<init>():void");
                        }

                        @Override // java.util.function.Function
                        public final java.lang.Object apply(java.lang.Object r3) {
                            /*
                                r2 = this;
                                com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponse$App$InlineApplication r3 = (com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponse.App.InlineApplication) r3
                                X.1Lu r3 = (X.C1Lu) r3
                                java.lang.Class<com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponseImpl$App$InlineApplication$ItemTags> r1 = com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponseImpl.App.InlineApplication.ItemTags.class
                                java.lang.String r0 = "item_tags"
                                X.1Lu r0 = r3.A06(r1, r0)
                                return r0
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$NUXGatingCheck$z3T0IxcOZEZVmqgtkPBfd14JYI.apply(java.lang.Object):java.lang.Object");
                        }
                    }
                    java.util.Optional r1 = r1.map(r0)
                    com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$NwOs-qnZ5WVuDOj9M2FJuj4RZwU r0 = new java.util.function.Function() { // from class: com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$NwOs-qnZ5WVuDOj9M2FJuj4RZwU
                        static {
                            /*
                                com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$NwOs-qnZ5WVuDOj9M2FJuj4RZwU r0 = new com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$NwOs-qnZ5WVuDOj9M2FJuj4RZwU
                                r0.<init>()
                                
                                // error: 0x0005: SPUT (r0 I:com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$NwOs-qnZ5WVuDOj9M2FJuj4RZwU) com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$NwOs-qnZ5WVuDOj9M2FJuj4RZwU.INSTANCE com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$NwOs-qnZ5WVuDOj9M2FJuj4RZwU
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$NUXGatingCheck$NwOsqnZ5WVuDOj9M2FJuj4RZwU.<clinit>():void");
                        }

                        {
                            /*
                                r0 = this;
                                r0.<init>()
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$NUXGatingCheck$NwOsqnZ5WVuDOj9M2FJuj4RZwU.<init>():void");
                        }

                        @Override // java.util.function.Function
                        public final java.lang.Object apply(java.lang.Object r3) {
                            /*
                                r2 = this;
                                com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponse$App$InlineApplication$ItemTags r3 = (com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponse.App.InlineApplication.ItemTags) r3
                                X.1Lu r3 = (X.C1Lu) r3
                                org.json.JSONObject r1 = r3.mRawModel
                                com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponseImpl$App$InlineApplication$ItemTags$InlineApplicationItemTagsConnection r0 = new com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponseImpl$App$InlineApplication$ItemTags$InlineApplicationItemTagsConnection
                                r0.<init>(r1)
                                return r0
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$NUXGatingCheck$NwOsqnZ5WVuDOj9M2FJuj4RZwU.apply(java.lang.Object):java.lang.Object");
                        }
                    }
                    java.util.Optional r1 = r1.map(r0)
                    com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$hzivuVzbxrKe1JgOJaKCuAMA-6k r0 = new java.util.function.Function() { // from class: com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$hzivuVzbxrKe1JgOJaKCuAMA-6k
                        static {
                            /*
                                com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$hzivuVzbxrKe1JgOJaKCuAMA-6k r0 = new com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$hzivuVzbxrKe1JgOJaKCuAMA-6k
                                r0.<init>()
                                
                                // error: 0x0005: SPUT (r0 I:com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$hzivuVzbxrKe1JgOJaKCuAMA-6k) com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$hzivuVzbxrKe1JgOJaKCuAMA-6k.INSTANCE com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$hzivuVzbxrKe1JgOJaKCuAMA-6k
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$NUXGatingCheck$hzivuVzbxrKe1JgOJaKCuAMA6k.<clinit>():void");
                        }

                        {
                            /*
                                r0 = this;
                                r0.<init>()
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$NUXGatingCheck$hzivuVzbxrKe1JgOJaKCuAMA6k.<init>():void");
                        }

                        @Override // java.util.function.Function
                        public final java.lang.Object apply(java.lang.Object r3) {
                            /*
                                r2 = this;
                                com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponse$App$InlineApplication$ItemTags$InlineApplicationItemTagsConnection r3 = (com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponse.App.InlineApplication.ItemTags.InlineApplicationItemTagsConnection) r3
                                X.1Lu r3 = (X.C1Lu) r3
                                org.json.JSONObject r1 = r3.mRawModel
                                java.lang.String r0 = "has_tag"
                                int r0 = r1.optInt(r0)
                                java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
                                return r0
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$NUXGatingCheck$hzivuVzbxrKe1JgOJaKCuAMA6k.apply(java.lang.Object):java.lang.Object");
                        }
                    }
                    java.util.Optional r1 = r1.map(r0)
                    com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$FdiiZ55l8xrSkOSz6R1qCMbreSE r0 = new com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$FdiiZ55l8xrSkOSz6R1qCMbreSE
                    r0.<init>()
                    java.lang.Object r0 = r1.orElseThrow(r0)
                    int r0 = X.AnonymousClass001.A07(r0)
                    if (r0 <= 0) goto L65
                    com.oculus.libraryapi.OVRLibrary r0 = r4.mLibrary
                    com.oculus.library.model.App r0 = r0.A01(r3)
                    java.util.Optional r1 = java.util.Optional.ofNullable(r0)
                    com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$QZeA--CaUvSU3n_RDoghqfNUyCE r0 = new java.util.function.Function() { // from class: com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$QZeA--CaUvSU3n_RDoghqfNUyCE
                        static {
                            /*
                                com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$QZeA--CaUvSU3n_RDoghqfNUyCE r0 = new com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$QZeA--CaUvSU3n_RDoghqfNUyCE
                                r0.<init>()
                                
                                // error: 0x0005: SPUT (r0 I:com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$QZeA--CaUvSU3n_RDoghqfNUyCE) com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$QZeA--CaUvSU3n_RDoghqfNUyCE.INSTANCE com.oculus.presence.modules.travelprovider.-$$Lambda$NUXGatingCheck$QZeA--CaUvSU3n_RDoghqfNUyCE
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$NUXGatingCheck$QZeACaUvSU3n_RDoghqfNUyCE.<clinit>():void");
                        }

                        {
                            /*
                                r0 = this;
                                r0.<init>()
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$NUXGatingCheck$QZeACaUvSU3n_RDoghqfNUyCE.<init>():void");
                        }

                        @Override // java.util.function.Function
                        public final java.lang.Object apply(java.lang.Object r6) {
                            /*
                                r5 = this;
                                com.oculus.library.model.App r6 = (com.oculus.library.model.App) r6
                                long r3 = r6.totalActivitySecs
                                long r1 = com.oculus.presence.modules.travelprovider.NUXGatingCheck.TUTORIAL_LENGTH_ESTIMATE_SEC
                                int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                                boolean r0 = X.AnonymousClass001.A1T(r0)
                                java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
                                return r0
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.$$Lambda$NUXGatingCheck$QZeACaUvSU3n_RDoghqfNUyCE.apply(java.lang.Object):java.lang.Object");
                        }
                    }
                    java.util.Optional r1 = r1.map(r0)
                    r0 = 0
                    java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
                    java.lang.Object r0 = r1.orElse(r0)
                    boolean r1 = X.AnonymousClass003.A0z(r0)
                    r0 = 1
                    if (r1 == 0) goto L66
                L65:
                    r0 = 0
                L66:
                    com.oculus.presence.modules.travelprovider.GatingCheck$OnCheck r2 = r2.val$cb
                    com.oculus.presence.modules.travelprovider.TravelGatingManager$1 r2 = (com.oculus.presence.modules.travelprovider.TravelGatingManager.AnonymousClass1) r2
                    if (r0 == 0) goto L75
                    com.google.common.collect.ImmutableList$Builder r1 = r2.val$checksToPromptBuilder
                    com.oculus.presence.modules.travelprovider.DestinationGatingType r0 = com.oculus.presence.modules.travelprovider.DestinationGatingType.HAS_NUX
                    java.lang.String r0 = r0.mKeyId
                    r1.add(r0)
                L75:
                    com.oculus.presence.modules.travelprovider.TravelGatingManager r5 = r2.this$0
                    java.lang.String r6 = r2.val$appId
                    java.lang.String r7 = r2.val$packageName
                    java.lang.String r8 = r2.val$launchParams
                    java.lang.String r9 = r2.val$source
                    java.lang.String r10 = r2.val$clientId
                    com.oculus.presence.modules.travelprovider.TravelGatingManager$OnAllChecksPassed r4 = r2.val$cb
                    com.google.common.collect.ImmutableList$Builder r3 = r2.val$checksToPromptBuilder
                    int r0 = r2.val$index
                    int r11 = r0 + 1
                    com.oculus.presence.modules.travelprovider.TravelGatingManager.A00(r3, r4, r5, r6, r7, r8, r9, r10, r11)
                    return
                L8d:
                    java.lang.Class r2 = com.oculus.presence.modules.travelprovider.NUXGatingCheck.TAG
                    java.lang.Object[] r1 = X.C02000zV.A1a()
                    java.lang.String r0 = "geNewUserExperienceTag - Request is null"
                    com.oculus.presence.logging.ALog.A01(r2, r0, r1)
                    com.oculus.presence.modules.travelprovider.NUXGatingCheck$OnFetchCompleted r1 = r1
                    java.lang.String r0 = "result is null"
                    java.lang.RuntimeException r0 = X.AnonymousClass003.A0P(r0)
                    r1.A46(r0)
                    r0 = 0
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.travelprovider.NUXGatingCheck.AnonymousClass2.A4g(java.lang.Object):void");
            }
        });
    }
}
