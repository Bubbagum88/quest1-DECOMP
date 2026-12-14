package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.os.IBinder;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.recyclerview.widget.GridLayoutManager;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.GroupAudioRoomBinding;
import com.oculus.panelapp.messenger.model.OCGroupParty;
import com.oculus.panelapp.messenger.model.OCGroupPartyUser;
import com.oculus.panelapp.messenger.views.AudioRoomViewModel;
import com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.sdk.copresence.ServicePresenceClient;
import com.oculus.presence.stable.grouping.IGroup;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000b\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0007\u0018\u0000 )2\u00020\u0001:\u0001)B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\u001a\u001a\u00020\u001bH\u0002J\b\u0010\u001c\u001a\u0004\u0018\u00010\u0010J\b\u0010\u001d\u001a\u00020\u001bH\u0002J\u0018\u0010\u001e\u001a\u00020\u001b2\u0006\u0010\r\u001a\u00020\u000e2\b\b\u0002\u0010\u0018\u001a\u00020\u0019J\b\u0010\u001f\u001a\u00020\u001bH\u0002J\b\u0010 \u001a\u00020\u001bH\u0002J\u000e\u0010!\u001a\u00020\u001b2\u0006\u0010\"\u001a\u00020#J\u0010\u0010$\u001a\u00020\u001b2\b\u0010%\u001a\u0004\u0018\u00010\u0010J\b\u0010&\u001a\u00020\u001bH\u0002J\b\u0010'\u001a\u00020\u001bH\u0002J\b\u0010(\u001a\u00020\u001bH\u0002R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\t\u001a\u0004\u0018\u00010\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082.¢\u0006\u0002\n\u0000R\u0010\u0010\u000f\u001a\u0004\u0018\u00010\u0010X\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00130\u0012X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0015X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0017X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0019X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006*"}, d2 = {"Lcom/oculus/panelapp/messenger/views/AudioRoom;", "Landroidx/constraintlayout/widget/ConstraintLayout;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "binding", "Lcom/oculus/panelapp/messenger/databinding/GroupAudioRoomBinding;", "callGroup", "Lcom/oculus/presence/stable/grouping/IGroup;", "model", "Lcom/oculus/panelapp/messenger/views/AudioRoomViewModel;", "panelApp", "Lcom/oculus/panelapp/messenger/MessengerPanelApp;", "partyID", "", "partyRoster", "", "Lcom/oculus/panelapp/messenger/model/OCGroupPartyUser;", "presenceClient", "Lcom/oculus/presence/sdk/copresence/ServicePresenceClient;", "roomRosterAdapter", "Lcom/oculus/panelapp/messenger/views/AudioRoomRosterAdapter;", "shouldJoinCall", "", "bindRoomRosterList", "", "getHomeId", "handleAudioRoomAction", "initialize", "joinAudioRoomCall", "leaveAudioRoomCall", "setData", "party", "Lcom/oculus/panelapp/messenger/model/OCGroupParty;", "setHomeId", "homeId", "setUpActionButton", "setUpGroupHomeButton", "setUpRoomRosterList", "Companion", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AudioRoom extends ConstraintLayout {
    public static final String TAG = LoggingUtil.tag(AudioRoom.class);

    @NotNull
    public final GroupAudioRoomBinding binding;

    @Nullable
    public IGroup callGroup;
    public AudioRoomViewModel model;
    public MessengerPanelApp panelApp;

    @Nullable
    public String partyID;
    public List<OCGroupPartyUser> partyRoster;

    @NotNull
    public final ServicePresenceClient presenceClient;
    public AudioRoomRosterAdapter roomRosterAdapter;
    public boolean shouldJoinCall;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AudioRoom(@NotNull Context context, @NotNull AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0L(context, 1, attributeSet);
        GroupAudioRoomBinding inflate = GroupAudioRoomBinding.inflate(LayoutInflater.from(context), this, true);
        C2PO.A0E(inflate);
        this.binding = inflate;
        ServicePresenceClient servicePresenceClient = new ServicePresenceClient(context);
        this.presenceClient = servicePresenceClient;
        servicePresenceClient.setEventListener("SystemCallGroup", new PresenceClient.BaseLocalClientEventListener() { // from class: com.oculus.panelapp.messenger.views.AudioRoom.1
            @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
            public void onGroupCreated(@NotNull IGroup group) {
                C2PO.A0K(group, 0);
                AudioRoom audioRoom = AudioRoom.this;
                audioRoom.callGroup = group;
                AudioRoomViewModel audioRoomViewModel = audioRoom.model;
                if (audioRoomViewModel != null) {
                    audioRoomViewModel.setInPartyState(true);
                    AudioRoomViewModel audioRoomViewModel2 = AudioRoom.this.model;
                    if (audioRoomViewModel2 != null) {
                        audioRoomViewModel2.setSpinnerVisibility(false);
                        AudioRoomViewModel audioRoomViewModel3 = AudioRoom.this.model;
                        if (audioRoomViewModel3 != null) {
                            audioRoomViewModel3.setIsAnyoneInParty(true);
                            return;
                        }
                    }
                }
                C2PO.A0U("model");
                throw null;
            }

            @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
            public void onGroupDestroyed(@NotNull IGroup group) {
                AudioRoom audioRoom = AudioRoom.this;
                audioRoom.callGroup = null;
                AudioRoomViewModel audioRoomViewModel = audioRoom.model;
                if (audioRoomViewModel == null) {
                    C2PO.A0U("model");
                    throw null;
                }
                audioRoomViewModel.setInPartyState(false);
            }
        });
    }

    public final void initialize(@NotNull MessengerPanelApp panelApp, boolean shouldJoinCall) {
        C2PO.A0K(panelApp, 0);
        this.panelApp = panelApp;
        this.shouldJoinCall = shouldJoinCall;
        AudioRoomRosterAdapter audioRoomRosterAdapter = new AudioRoomRosterAdapter(panelApp);
        this.roomRosterAdapter = audioRoomRosterAdapter;
        this.binding.partyRosterList.setAdapter(audioRoomRosterAdapter);
        AudioRoomViewModel audioRoomViewModel = new AudioRoomViewModel(panelApp);
        this.model = audioRoomViewModel;
        this.binding.setViewModel(audioRoomViewModel);
        setUpRoomRosterList();
        setUpActionButton();
        setUpGroupHomeButton();
        this.partyRoster = AnonymousClass001.A0m();
    }

    public final void setData(@NotNull OCGroupParty party) {
        String str;
        C2PO.A0K(party, 0);
        this.partyID = party.id;
        List<OCGroupPartyUser> list = party.users;
        this.partyRoster = list;
        AudioRoomViewModel audioRoomViewModel = this.model;
        if (audioRoomViewModel == null) {
            str = "model";
        } else {
            if (list != null) {
                audioRoomViewModel.setIsAnyoneInParty(C1Gf.A0i(list));
                bindRoomRosterList();
                if (this.shouldJoinCall) {
                    joinAudioRoomCall();
                    this.shouldJoinCall = false;
                    return;
                }
                return;
            }
            str = "partyRoster";
        }
        C2PO.A0U(str);
        throw null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void handleAudioRoomAction() {
        AudioRoomViewModel audioRoomViewModel = this.model;
        if (audioRoomViewModel == null) {
            C2PO.A0U("model");
        } else {
            if (audioRoomViewModel.inParty) {
                MessengerPanelApp messengerPanelApp = this.panelApp;
                if (messengerPanelApp != null) {
                    messengerPanelApp.logButtonClick(ClickEventButtonId.GROUPS_AUDIO_ROOM_DISCONNECT_CALL, SurfaceType.GROUPS_AUDIO_ROOM);
                    leaveAudioRoomCall();
                    return;
                }
            } else {
                audioRoomViewModel.setSpinnerVisibility(true);
                MessengerPanelApp messengerPanelApp2 = this.panelApp;
                if (messengerPanelApp2 != null) {
                    messengerPanelApp2.logButtonClick(ClickEventButtonId.GROUPS_AUDIO_ROOM_CONNECT_CALL, SurfaceType.GROUPS_AUDIO_ROOM);
                    joinAudioRoomCall();
                    return;
                }
            }
            C2PO.A0U("panelApp");
        }
        throw null;
    }

    public static /* synthetic */ void initialize$default(AudioRoom audioRoom, MessengerPanelApp messengerPanelApp, boolean z, int i, Object obj) {
        if ((i & 2) != 0) {
            z = false;
        }
        audioRoom.initialize(messengerPanelApp, z);
    }

    private final void joinAudioRoomCall() {
        MessengerPanelApp messengerPanelApp = this.panelApp;
        if (messengerPanelApp == null) {
            C2PO.A09();
            throw null;
        }
        HorizonContentProviderHelper.joinParty(messengerPanelApp.getContext(), this.partyID, null, null, new HorizonContentProviderHelper.SingleIDCallbackWithErrorCode() { // from class: com.oculus.panelapp.messenger.views.AudioRoom$joinAudioRoomCall$1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallbackWithErrorCode
            public void onSuccess(@NotNull String id) {
                C2PO.A0K(id, 0);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallbackWithErrorCode
            public void onError(int code) {
            }
        }, null);
    }

    private final void leaveAudioRoomCall() {
        IAudioCallCapability iAudioCallCapability;
        IGroup iGroup = this.callGroup;
        IBinder capability = iGroup != null ? iGroup.getCapability(1) : null;
        if (!(capability instanceof IAudioCallCapability) || (iAudioCallCapability = (IAudioCallCapability) capability) == null) {
            return;
        }
        iAudioCallCapability.endCall();
    }

    private final void setUpActionButton() {
        OCButton oCButton = this.binding.actionButton;
        MessengerPanelApp messengerPanelApp = this.panelApp;
        if (messengerPanelApp == null) {
            C2PO.A09();
            throw null;
        }
        oCButton.mEventHandler = messengerPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.AudioRoom$setUpActionButton$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                AudioRoom.this.handleAudioRoomAction();
            }
        };
    }

    private final void setUpGroupHomeButton() {
        this.binding.groupHomeButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.AudioRoom$setUpGroupHomeButton$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                String str;
                AudioRoom audioRoom = AudioRoom.this;
                AudioRoomViewModel audioRoomViewModel = audioRoom.model;
                if (audioRoomViewModel == null) {
                    str = "model";
                } else {
                    String str2 = audioRoomViewModel.homeId;
                    if (str2 == null) {
                        return;
                    }
                    MessengerPanelApp messengerPanelApp = audioRoom.panelApp;
                    if (messengerPanelApp != null) {
                        PresenceClient presenceClient = messengerPanelApp.getPresenceClient();
                        if (presenceClient != null) {
                            presenceClient.travel(str2);
                            return;
                        }
                        return;
                    }
                    str = "panelApp";
                }
                C2PO.A0U(str);
                throw null;
            }
        };
    }

    private final void setUpRoomRosterList() {
        MessengerPanelApp messengerPanelApp = this.panelApp;
        if (messengerPanelApp == null) {
            C2PO.A09();
            throw null;
        }
        GridLayoutManager gridLayoutManager = new GridLayoutManager(messengerPanelApp.getContext(), 4);
        OCRecyclerView oCRecyclerView = this.binding.partyRosterList;
        C2PO.A0D(oCRecyclerView);
        oCRecyclerView.setLayoutManager(gridLayoutManager);
    }

    @Nullable
    public final String getHomeId() {
        AudioRoomViewModel audioRoomViewModel = this.model;
        if (audioRoomViewModel != null) {
            return audioRoomViewModel.homeId;
        }
        C2PO.A0U("model");
        throw null;
    }

    public final void setHomeId(@Nullable String homeId) {
        AudioRoomViewModel audioRoomViewModel = this.model;
        if (audioRoomViewModel == null) {
            C2PO.A0U("model");
            throw null;
        }
        audioRoomViewModel.setHomeId(homeId);
    }

    private final void bindRoomRosterList() {
        String str;
        ArrayList A0m = AnonymousClass001.A0m();
        if (this.partyID != null) {
            List<OCGroupPartyUser> list = this.partyRoster;
            if (list == null) {
                str = "partyRoster";
                C2PO.A0U(str);
                throw null;
            }
            for (OCGroupPartyUser oCGroupPartyUser : list) {
                Context context = getContext();
                C2PO.A0E(context);
                A0m.add(new AudioRoomViewModel.AudioRoomRosterAdapterItem(context, oCGroupPartyUser.id, oCGroupPartyUser.profilePictureUri));
            }
        }
        AudioRoomRosterAdapter audioRoomRosterAdapter = this.roomRosterAdapter;
        if (audioRoomRosterAdapter == null) {
            str = "roomRosterAdapter";
            C2PO.A0U(str);
            throw null;
        }
        audioRoomRosterAdapter.setData(A0m);
    }
}
