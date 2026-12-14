package com.oculus.panelapp.parties.views;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.RemoteException;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.social.PartyMicrophoneState;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.databinding.PartyHomeCardBinding;
import com.oculus.panelapp.parties.databinding.PartyUserCardBinding;
import com.oculus.panelapp.parties.databinding.PartyUserCardQds2Binding;
import com.oculus.panelapp.parties.views.PartyAdapter;
import com.oculus.panelapp.parties.views.wrapper.IPartyUserCardBinding;
import com.oculus.panelapp.parties.views.wrapper.Qds1PartyUserCardBinding;
import com.oculus.panelapp.parties.views.wrapper.Qds2PartyUserCardBinding;
import com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability;
import com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener;
import com.oculus.presence.grouping.capabilities.audiocall.UserMicStatePair;
import com.oculus.presence.sdk.capabilities.audiocall.MicStateListenerBase;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.stable.grouping.IClientEventListener;
import com.oculus.presence.stable.grouping.IGroup;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C44J;
import kotlin.C44L;
import kotlin.C4Jy;
import kotlin.C4Y1;

@SuppressLint({"NewOculusClassesAreDestroysafe"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyAdapter extends C4Jy<C4Y1> {
    public static final String TAG = LoggingUtil.tag(PartyAdapter.class);

    @Nullable
    public IAudioCallCapability mAudioCall;
    public final IClientEventListener mGroupListener;
    public List<PartyAdapterItem> mItems;
    public PartiesTabletPanelApp mPanelApp;
    public final Map<String, PartyMicrophoneState> mUserIdsToMicStates = AnonymousClass001.A0p();
    public final Map<String, PartyUserCardViewHolder> mUserIdsToCards = AnonymousClass001.A0p();
    public final IMicStateListener mMicStateListener = new AnonymousClass1();

    /* renamed from: com.oculus.panelapp.parties.views.PartyAdapter$1, reason: invalid class name */
    public class AnonymousClass1 extends MicStateListenerBase {
        public AnonymousClass1() {
        }

        /* renamed from: lambda$onMicStateChanged$0$com-oculus-panelapp-parties-views-PartyAdapter$1, reason: not valid java name */
        public /* synthetic */ void m633x975e9de0(int i) {
            PartyAdapter partyAdapter = PartyAdapter.this;
            partyAdapter.setMicStateForUser(C1Gd.A0q(partyAdapter.mPanelApp), i);
        }

        @Override // com.oculus.presence.sdk.capabilities.audiocall.MicStateListenerBase, com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
        public void onMicStateChanged(final int i) {
            PartyAdapter.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartyAdapter$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    PartyAdapter.AnonymousClass1.this.m633x975e9de0(i);
                }
            });
        }

        @Override // com.oculus.presence.sdk.capabilities.audiocall.MicStateListenerBase, com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
        public void onRemoteParticipantMicStatesChanged(List<UserMicStatePair> list) {
            PartyAdapter.this.setMicStatesOnUiThread(list);
        }
    }

    /* renamed from: com.oculus.panelapp.parties.views.PartyAdapter$2, reason: invalid class name */
    public class AnonymousClass2 extends PresenceClient.BaseLocalClientEventListener {
        public AnonymousClass2() {
        }

        @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupCreated(IGroup iGroup) {
            if (iGroup != null) {
                try {
                    if (iGroup.supportsCapability(1)) {
                        PartyAdapter.this.mAudioCall = (IAudioCallCapability) iGroup.getCapability(1);
                        PartyAdapter partyAdapter = PartyAdapter.this;
                        partyAdapter.mAudioCall.addMicStateListener(partyAdapter.mMicStateListener);
                        PartyAdapter partyAdapter2 = PartyAdapter.this;
                        partyAdapter2.setMicStatesOnUiThread(partyAdapter2.mAudioCall.getRemoteParticipantMicStates());
                        return;
                    }
                } catch (RemoteException e) {
                    Log.e(PartyAdapter.TAG, "error accessing system call", e);
                    return;
                }
            }
            Log.e(PartyAdapter.TAG, "system call group doesn't support audio call. cannot register mic state listener.");
        }

        @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupDestroyed(IGroup iGroup) {
            PartyAdapter partyAdapter = PartyAdapter.this;
            IAudioCallCapability iAudioCallCapability = partyAdapter.mAudioCall;
            if (iAudioCallCapability != null) {
                try {
                    iAudioCallCapability.removeMicStateListener(partyAdapter.mMicStateListener);
                    PartyAdapter.this.mAudioCall = null;
                } catch (RemoteException e) {
                    Log.e(PartyAdapter.TAG, "error accessing system call", e);
                }
            }
            PartyAdapter.this.mUserIdsToMicStates.clear();
        }
    }

    private PartyMicrophoneState convertSystemMicStateToPartyMicState(int i) {
        if (i != 1) {
            if (i == 2) {
                return PartyMicrophoneState.PARTY;
            }
            if (i == 3) {
                return PartyMicrophoneState.APP;
            }
            if (i != 4) {
                return PartyMicrophoneState.UNKNOWN;
            }
        }
        return PartyMicrophoneState.MUTE;
    }

    private IClientEventListener createGroupListener() {
        return new AnonymousClass2();
    }

    private IMicStateListener createMicStateListener() {
        return new AnonymousClass1();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setMicStatesOnUiThread(final List<UserMicStatePair> list) {
        this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartyAdapter$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                PartyAdapter.this.m632xbd382140(list);
            }
        });
    }

    @VisibleForTesting
    public PartyAdapterItem getItemAt(int i) {
        return this.mItems.get(i);
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.mItems.size();
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int i) {
        return this.mItems.get(i).getItemViewType().ordinal();
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(C4Y1 c4y1, int i) {
        if (!(c4y1 instanceof PartyUserCardViewHolder)) {
            if (c4y1 instanceof PartyHomeCardViewHolder) {
                ((PartyHomeCardViewHolder) c4y1).bindData((PartyHomeCardAdapterItem) this.mItems.get(i));
                return;
            } else {
                Log.e(TAG, "Unhandled ViewHolder provided");
                return;
            }
        }
        PartyUserCardViewHolder partyUserCardViewHolder = (PartyUserCardViewHolder) c4y1;
        PartyUserCardAdapterItem partyUserCardAdapterItem = (PartyUserCardAdapterItem) this.mItems.get(i);
        partyUserCardViewHolder.bindUser(partyUserCardAdapterItem);
        this.mUserIdsToCards.put(partyUserCardAdapterItem.getId(), partyUserCardViewHolder);
        if (this.mUserIdsToMicStates.containsKey(partyUserCardAdapterItem.getId())) {
            partyUserCardViewHolder.setMicStateToDisplay(this.mUserIdsToMicStates.get(partyUserCardAdapterItem.getId()));
        }
    }

    @Override // kotlin.C4Jy
    public C4Y1 onCreateViewHolder(ViewGroup viewGroup, int i) {
        if (i == PartyAdapterItemType.USER_CARD.ordinal()) {
            boolean z = this.mPanelApp.mIsQdsEnabled;
            Context context = viewGroup.getContext();
            LayoutInflater from = LayoutInflater.from(context);
            IPartyUserCardBinding qds2PartyUserCardBinding = z ? new Qds2PartyUserCardBinding(PartyUserCardQds2Binding.inflate(from, viewGroup, false)) : new Qds1PartyUserCardBinding(PartyUserCardBinding.inflate(from, viewGroup, false));
            viewGroup.getContext();
            return new PartyUserCardViewHolder(qds2PartyUserCardBinding, context, this.mPanelApp);
        }
        if (i != PartyAdapterItemType.HOME_CARD.ordinal()) {
            throw C1Gd.A0t(C03K.A03("Unhandled view type provided: ", i));
        }
        Context context2 = viewGroup.getContext();
        PartyHomeCardBinding inflate = PartyHomeCardBinding.inflate(LayoutInflater.from(context2), viewGroup, false);
        viewGroup.getContext();
        return new PartyHomeCardViewHolder(inflate, context2, this.mPanelApp);
    }

    @Override // kotlin.C4Jy
    public void onViewAttachedToWindow(C4Y1 c4y1) {
        if (c4y1 instanceof PartyUserCardViewHolder) {
            ((PartyUserCardViewHolder) c4y1).onAttachedToWindow();
        }
    }

    @Override // kotlin.C4Jy
    public void onViewDetachedFromWindow(C4Y1 c4y1) {
        if (c4y1 instanceof PartyUserCardViewHolder) {
            ((PartyUserCardViewHolder) c4y1).onDetachedFromWindow();
        }
    }

    public void setData(List<PartyAdapterItem> list) {
        C44J A00 = C44L.A00(new PartyAdapterDiffCallback(list, this.mItems));
        this.mItems.clear();
        this.mItems.addAll(list);
        A00.A02(this);
    }

    public PartyAdapter(PartiesTabletPanelApp partiesTabletPanelApp) {
        AnonymousClass2 anonymousClass2 = new AnonymousClass2();
        this.mGroupListener = anonymousClass2;
        this.mPanelApp = partiesTabletPanelApp;
        this.mItems = AnonymousClass001.A0m();
        partiesTabletPanelApp.getPresenceClient().setEventListener("SystemCallGroup", anonymousClass2);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setMicStateForUser(String str, int i) {
        PartyMicrophoneState convertSystemMicStateToPartyMicState = convertSystemMicStateToPartyMicState(i);
        convertSystemMicStateToPartyMicState.toString();
        this.mUserIdsToMicStates.put(str, convertSystemMicStateToPartyMicState);
        if (this.mUserIdsToCards.containsKey(str)) {
            this.mUserIdsToCards.get(str).setMicStateToDisplay(convertSystemMicStateToPartyMicState);
        }
    }

    public void destroy() {
        setData(AnonymousClass001.A0m());
        this.mUserIdsToMicStates.clear();
        this.mUserIdsToCards.clear();
        IAudioCallCapability iAudioCallCapability = this.mAudioCall;
        if (iAudioCallCapability != null) {
            try {
                iAudioCallCapability.removeMicStateListener(this.mMicStateListener);
            } catch (RemoteException e) {
                Log.e(TAG, "error removing mic state listener", e);
            }
        }
    }

    /* renamed from: lambda$setMicStatesOnUiThread$0$com-oculus-panelapp-parties-views-PartyAdapter, reason: not valid java name */
    public /* synthetic */ void m632xbd382140(List list) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            UserMicStatePair userMicStatePair = (UserMicStatePair) it.next();
            setMicStateForUser(String.valueOf(userMicStatePair.userId), userMicStatePair.micState);
        }
    }
}
