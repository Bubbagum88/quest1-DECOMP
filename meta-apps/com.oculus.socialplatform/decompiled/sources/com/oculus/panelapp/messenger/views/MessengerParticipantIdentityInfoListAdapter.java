package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.interfaces.IdentityInfo;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerIdentityInfoItemBinding;
import kotlin.AnonymousClass001;
import kotlin.C3wp;
import kotlin.C3xV;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerParticipantIdentityInfoListAdapter extends C3wp<IdentityInfo, IdentityInfoView> {
    public static final C3xV<IdentityInfo> DIFF_CALLBACK = new C3xV<IdentityInfo>() { // from class: com.oculus.panelapp.messenger.views.MessengerParticipantIdentityInfoListAdapter.1
        @Override // kotlin.C3xV
        public /* bridge */ /* synthetic */ boolean areContentsTheSame(@NonNull IdentityInfo identityInfo, @NonNull IdentityInfo identityInfo2) {
            return identityInfo.equals(identityInfo2);
        }

        @Override // kotlin.C3xV
        public boolean areItemsTheSame(@NonNull IdentityInfo identityInfo, @NonNull IdentityInfo identityInfo2) {
            return AnonymousClass001.A1Z(identityInfo.getPublicIdentityKey(), identityInfo2.getPublicIdentityKey());
        }

        /* renamed from: areContentsTheSame, reason: avoid collision after fix types in other method */
        public boolean areContentsTheSame2(@NonNull IdentityInfo identityInfo, @NonNull IdentityInfo identityInfo2) {
            return identityInfo.equals(identityInfo2);
        }
    };
    public final Context mContext;
    public MessengerPanelApp mPanelApp;

    public MessengerParticipantIdentityInfoListAdapter(Context context, MessengerPanelApp messengerPanelApp) {
        super(DIFF_CALLBACK);
        this.mContext = context;
        this.mPanelApp = messengerPanelApp;
    }

    @Override // kotlin.C4Jy
    public IdentityInfoView onCreateViewHolder(@NonNull ViewGroup viewGroup, int i) {
        return new IdentityInfoView(AnytimeTabletMessengerIdentityInfoItemBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false), this.mContext);
    }

    @VisibleForTesting
    public IdentityInfo getItemAtPosition(int i) {
        return getItem(i);
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(@NonNull IdentityInfoView identityInfoView, int i) {
        identityInfoView.setIdentityInfo(getItem(i));
    }
}
