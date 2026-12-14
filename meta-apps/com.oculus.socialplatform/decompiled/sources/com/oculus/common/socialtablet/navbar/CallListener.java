package com.oculus.common.socialtablet.navbar;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.hyperspace.api2.CallObserver;
import com.facebook.hyperspace.api2.HyperspaceClient;
import com.facebook.hyperspace.api2.models.CallInfo;
import com.facebook.hyperspace.api2.models.Participant;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.partiescontent.PartiesCallbackHelper;
import com.oculus.partiescontent.PartiesCallbackObserver;
import com.oculus.partiescontent.PartiesContentProviderHelper;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CallListener {
    public static final String TAG = "CallListener";

    @Nullable
    public CallInfo mActiveCallInfo;
    public final Context mContext;

    @Nullable
    public AsyncQueryHandle mFetchCurrentPartyAsyncQueryHandle;
    public final HyperspaceClient mHyperspaceClient;
    public boolean mInParty;

    @Nullable
    public MessengerCallObserver mMessengerCallObserver;

    @Nullable
    public PartyObserver mPartyObserver;

    @Nullable
    public PartiesCallbackObserver mPartyStateObserver;

    public interface MessengerCallObserver {
        void onMessengerCallUpdated();
    }

    public interface PartyObserver {
        void onPartyUpdated();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearFetchCurrentPartyAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mFetchCurrentPartyAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mFetchCurrentPartyAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void loadPartyDataViaPushAPI() {
        this.mFetchCurrentPartyAsyncQueryHandle = PartiesContentProviderHelper.getPartyGraphQlData(this.mContext, new PartiesContentProviderHelper.GetPartyGraphQlDataCallback() { // from class: com.oculus.common.socialtablet.navbar.CallListener.2
            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.BaseCallback
            public void onError() {
                CallListener.this.clearFetchCurrentPartyAsyncQueryHandle();
            }

            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.GetPartyGraphQlDataCallback
            public void onSuccess(@Nullable SocialParty socialParty) {
                CallListener.this.clearFetchCurrentPartyAsyncQueryHandle();
                CallListener callListener = CallListener.this;
                callListener.setParty(socialParty);
                PartyObserver partyObserver = callListener.mPartyObserver;
                if (partyObserver != null) {
                    partyObserver.onPartyUpdated();
                }
            }
        });
    }

    private void startMessengerCallListener() {
        this.mHyperspaceClient.subscribeToActiveCall(new CallObserver() { // from class: com.oculus.common.socialtablet.navbar.CallListener$$ExternalSyntheticLambda0
            @Override // com.facebook.hyperspace.api2.CallObserver
            public final void onCallUpdated(CallInfo callInfo) {
                CallListener.this.m107xd50e9ff6(callInfo);
            }
        });
    }

    private void startPartyListener() {
        PartiesCallbackObserver partiesCallbackObserver = this.mPartyStateObserver;
        if (partiesCallbackObserver == null) {
            partiesCallbackObserver = new PartiesCallbackObserver(C1Gd.A0I(this.mContext)) { // from class: com.oculus.common.socialtablet.navbar.CallListener.1
                @Override // com.oculus.partiescontent.PartiesCallbackObserver
                public void onPartyGraphQlDataChanged() {
                    CallListener.this.loadPartyDataViaPushAPI();
                }
            };
            this.mPartyStateObserver = partiesCallbackObserver;
        }
        PartiesCallbackHelper.registerObserver(this.mContext, partiesCallbackObserver);
    }

    public SystemUXRoute getCallAppRoute() {
        CallInfo callInfo = this.mActiveCallInfo;
        return (callInfo == null || !hasActiveCall()) ? SystemUXRoute.AUI_PARTIES : callInfo.callApp == 1 ? SystemUXRoute.AUI_OCULUS_COMMUNICATOR_CALL : SystemUXRoute.AUI_MESSENGER_CALL;
    }

    public boolean hasActiveCall() {
        Participant participant;
        CallInfo callInfo = this.mActiveCallInfo;
        return callInfo != null && (participant = callInfo.selfParticipant) != null && callInfo.callApp == 0 && participant.state == 7;
    }

    public boolean inActiveParty() {
        return this.mInParty;
    }

    /* renamed from: lambda$startMessengerCallListener$1$com-oculus-common-socialtablet-navbar-CallListener, reason: not valid java name */
    public /* synthetic */ void m107xd50e9ff6(final CallInfo callInfo) {
        this.mContext.getMainExecutor().execute(new Runnable() { // from class: com.oculus.common.socialtablet.navbar.CallListener$$ExternalSyntheticLambda1
            @Override // java.lang.Runnable
            public final void run() {
                CallListener.this.m106xa7360597(callInfo);
            }
        });
    }

    public void registerMessengerCallObserver(MessengerCallObserver messengerCallObserver) {
        this.mMessengerCallObserver = messengerCallObserver;
        messengerCallObserver.onMessengerCallUpdated();
    }

    public void registerPartyObserver(PartyObserver partyObserver) {
        this.mPartyObserver = partyObserver;
    }

    /* renamed from: setActiveMessengerCallInfo, reason: merged with bridge method [inline-methods] */
    public void m106xa7360597(@Nullable CallInfo callInfo) {
        this.mActiveCallInfo = callInfo;
        MessengerCallObserver messengerCallObserver = this.mMessengerCallObserver;
        if (messengerCallObserver != null) {
            messengerCallObserver.onMessengerCallUpdated();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:3:0x0009, code lost:
    
        if (r3.mID.isEmpty() != false) goto L5;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setParty(@androidx.annotation.Nullable com.oculus.horizoncontent.social.SocialParty r3) {
        /*
            r2 = this;
            if (r3 == 0) goto Lb
            java.lang.String r0 = r3.mID
            boolean r1 = r0.isEmpty()
            r0 = 1
            if (r1 == 0) goto Lc
        Lb:
            r0 = 0
        Lc:
            r2.mInParty = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.navbar.CallListener.setParty(com.oculus.horizoncontent.social.SocialParty):void");
    }

    public CallListener(Context context) {
        this.mContext = context;
        this.mHyperspaceClient = HyperspaceClient.acquireInstance(context, true);
        startMessengerCallListener();
        loadPartyDataViaPushAPI();
        startPartyListener();
    }

    public void destroy() {
        HyperspaceClient.releaseInstance();
        PartiesCallbackObserver partiesCallbackObserver = this.mPartyStateObserver;
        if (partiesCallbackObserver != null) {
            PartiesCallbackHelper.unregisterObserver(this.mContext, partiesCallbackObserver);
        }
    }

    public ClickEventButtonId getButtonID() {
        return hasActiveCall() ? ClickEventButtonId.SIDE_NAV_CALL_BUTTON : ClickEventButtonId.SIDE_NAV_PARTY_BUTTON;
    }
}
