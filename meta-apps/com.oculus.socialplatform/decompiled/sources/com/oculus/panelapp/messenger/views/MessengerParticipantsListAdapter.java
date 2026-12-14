package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerE2eeParticipantItemBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerParticipantItemBinding;
import com.oculus.socialplatform.R;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C3wp;
import kotlin.C3xV;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerParticipantsListAdapter extends C3wp<MessengerParticipantListAdapterItem, C4Y1> {
    public static int ITEM_HEIGHT = 0;

    @VisibleForTesting
    public static int MAX_PARTICIPANTS_DISPLAYED = 5;
    public final Context mContext;
    public boolean mIsAdmin;
    public MessengerPanelApp mPanelApp;
    public ChatSettingsPopup mSettingsPopup;
    public static final String TAG = LoggingUtil.tag(MessengerParticipantsListAdapter.class);
    public static final C3xV<MessengerParticipantListAdapterItem> DIFF_CALLBACK = new C3xV<MessengerParticipantListAdapterItem>() { // from class: com.oculus.panelapp.messenger.views.MessengerParticipantsListAdapter.1
        @Override // kotlin.C3xV
        public /* bridge */ /* synthetic */ boolean areContentsTheSame(MessengerParticipantListAdapterItem messengerParticipantListAdapterItem, MessengerParticipantListAdapterItem messengerParticipantListAdapterItem2) {
            return messengerParticipantListAdapterItem.equals(messengerParticipantListAdapterItem2);
        }

        @Override // kotlin.C3xV
        public boolean areItemsTheSame(MessengerParticipantListAdapterItem messengerParticipantListAdapterItem, MessengerParticipantListAdapterItem messengerParticipantListAdapterItem2) {
            return AnonymousClass001.A1P((messengerParticipantListAdapterItem.getParticipant().getParticipantId() > messengerParticipantListAdapterItem2.getParticipant().getParticipantId() ? 1 : (messengerParticipantListAdapterItem.getParticipant().getParticipantId() == messengerParticipantListAdapterItem2.getParticipant().getParticipantId() ? 0 : -1)));
        }

        /* renamed from: areContentsTheSame, reason: avoid collision after fix types in other method */
        public boolean areContentsTheSame2(MessengerParticipantListAdapterItem messengerParticipantListAdapterItem, MessengerParticipantListAdapterItem messengerParticipantListAdapterItem2) {
            return messengerParticipantListAdapterItem.equals(messengerParticipantListAdapterItem2);
        }
    };

    public MessengerParticipantsListAdapter(Context context, MessengerPanelApp messengerPanelApp, ChatSettingsPopup chatSettingsPopup) {
        super(DIFF_CALLBACK);
        this.mContext = context;
        this.mPanelApp = messengerPanelApp;
        this.mSettingsPopup = chatSettingsPopup;
        ITEM_HEIGHT = (int) context.getResources().getDimension(R.dimen.anytime_tablet_common_rectangular_button_height);
    }

    @Override // kotlin.C4Jy
    public C4Y1 onCreateViewHolder(ViewGroup viewGroup, int i) {
        if (i != MessengerParticipantListAdapterItemType.CHAT_SETTINGS.hashCode()) {
            if (i == MessengerParticipantListAdapterItemType.E2EE_KEYS.hashCode()) {
                return new MessengerE2eeParticipantViewHolder(AnytimeTabletMessengerE2eeParticipantItemBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false), this.mPanelApp, this.mContext, this.mSettingsPopup);
            }
            Log.e(TAG, C03K.A03("Unhandled view type provided: ", i));
        }
        return new MessengerParticipantViewHolder(AnytimeTabletMessengerParticipantItemBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false), this.mPanelApp, this.mContext, this.mSettingsPopup);
    }

    public void setAdmin(boolean z) {
        this.mIsAdmin = z;
    }

    @VisibleForTesting
    public MessengerParticipantListAdapterItem getItemAtPosition(int i) {
        return getItem(i);
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int i) {
        return getItem(i).getItemViewType().hashCode();
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(C4Y1 c4y1, int i) {
        MessengerParticipantListAdapterItem item = getItem(i);
        if (getItem(i).getItemViewType() == MessengerParticipantListAdapterItemType.CHAT_SETTINGS) {
            MessengerParticipantViewHolder messengerParticipantViewHolder = (MessengerParticipantViewHolder) c4y1;
            messengerParticipantViewHolder.mIsAdmin = this.mIsAdmin;
            messengerParticipantViewHolder.setParticipant(item.getParticipant());
        } else {
            if (getItem(i).getItemViewType() == MessengerParticipantListAdapterItemType.E2EE_KEYS) {
                ((MessengerE2eeParticipantViewHolder) c4y1).setParticipant(item.getParticipant());
                return;
            }
            Log.e(TAG, AnonymousClass001.A0W(getItem(i).getItemViewType(), AnonymousClass001.A0j("Unhandled view type provided: ")));
        }
    }

    @Override // kotlin.C3wp
    public void submitList(@Nullable List<MessengerParticipantListAdapterItem> list) {
        super.submitList(list);
        if (list != null) {
            int size = list.size();
            int i = MAX_PARTICIPANTS_DISPLAYED;
            int min = Math.min(size, i);
            int i2 = ITEM_HEIGHT;
            int i3 = min * i2;
            if (size > i) {
                i3 = (int) (i3 + (i2 * 0.5d));
            }
            this.mSettingsPopup.setParticipantListHeight(i3);
        }
    }
}
