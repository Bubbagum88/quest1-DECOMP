package com.oculus.panelapp.messenger.views;

import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerDraftThreadParticipantItemBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerDraftThreadParticipantTextInputBinding;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C3wp;
import kotlin.C3xV;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DraftThreadParticipantListAdapter extends C3wp<DraftThreadParticipantListAdapterItem, C4Y1> {
    public MessengerPanelApp mPanelApp;
    public static final String TAG = LoggingUtil.tag(DraftThreadParticipantListAdapter.class);
    public static final C3xV<DraftThreadParticipantListAdapterItem> DIFF_CALLBACK = new C3xV<DraftThreadParticipantListAdapterItem>() { // from class: com.oculus.panelapp.messenger.views.DraftThreadParticipantListAdapter.1
        @Override // kotlin.C3xV
        public /* bridge */ /* synthetic */ boolean areContentsTheSame(@NonNull DraftThreadParticipantListAdapterItem draftThreadParticipantListAdapterItem, @NonNull DraftThreadParticipantListAdapterItem draftThreadParticipantListAdapterItem2) {
            return draftThreadParticipantListAdapterItem.equals(draftThreadParticipantListAdapterItem2);
        }

        @Override // kotlin.C3xV
        public boolean areItemsTheSame(@NonNull DraftThreadParticipantListAdapterItem draftThreadParticipantListAdapterItem, @NonNull DraftThreadParticipantListAdapterItem draftThreadParticipantListAdapterItem2) {
            return AnonymousClass001.A1P((draftThreadParticipantListAdapterItem.getID() > draftThreadParticipantListAdapterItem2.getID() ? 1 : (draftThreadParticipantListAdapterItem.getID() == draftThreadParticipantListAdapterItem2.getID() ? 0 : -1)));
        }

        /* renamed from: areContentsTheSame, reason: avoid collision after fix types in other method */
        public boolean areContentsTheSame2(@NonNull DraftThreadParticipantListAdapterItem draftThreadParticipantListAdapterItem, @NonNull DraftThreadParticipantListAdapterItem draftThreadParticipantListAdapterItem2) {
            return draftThreadParticipantListAdapterItem.equals(draftThreadParticipantListAdapterItem2);
        }
    };

    public DraftThreadParticipantListAdapter(MessengerPanelApp messengerPanelApp) {
        super(DIFF_CALLBACK);
        this.mPanelApp = messengerPanelApp;
    }

    @Override // kotlin.C4Jy
    @NonNull
    public C4Y1 onCreateViewHolder(@NonNull ViewGroup viewGroup, int i) {
        if (i == DraftThreadParticipantListAdapterItemType.PARTICIPANT.hashCode()) {
            return new DraftThreadParticipantViewHolder(AnytimeTabletMessengerDraftThreadParticipantItemBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false), this.mPanelApp);
        }
        if (i == DraftThreadParticipantListAdapterItemType.TEXT_ENTRY.hashCode()) {
            return new DraftThreadParticipantTextInputViewHolder(AnytimeTabletMessengerDraftThreadParticipantTextInputBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false), this.mPanelApp);
        }
        throw C1Gd.A0t(C03K.A03("Unhandled view type provided: ", i));
    }

    @Override // kotlin.C4Jy
    public long getItemId(int i) {
        return getItem(i).hashCode();
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int i) {
        return getItem(i).getItemViewType().hashCode();
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(C4Y1 c4y1, int i) {
        DraftThreadParticipantListAdapterItem item = getItem(i);
        if (item.getItemViewType() == DraftThreadParticipantListAdapterItemType.PARTICIPANT) {
            ((DraftThreadParticipantViewHolder) c4y1).bindParticipant(((DraftThreadParticipantAdapterItem) item).mMessengerContact);
        } else if (item.getItemViewType() == DraftThreadParticipantListAdapterItemType.TEXT_ENTRY) {
            ((DraftThreadParticipantTextInputViewHolder) c4y1).bindIsStartingItem(AnonymousClass001.A1P(i));
        }
    }
}
