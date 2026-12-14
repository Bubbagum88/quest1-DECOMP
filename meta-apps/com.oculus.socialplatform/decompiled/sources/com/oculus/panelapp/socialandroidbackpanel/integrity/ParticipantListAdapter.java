package com.oculus.panelapp.socialandroidbackpanel.integrity;

import android.content.Context;
import android.graphics.Outline;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewOutlineProvider;
import androidx.annotation.NonNull;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.MessengerIntegrityParticipantSelectItemBinding;
import com.oculus.panelapp.socialandroidbackpanel.integrity.ParticipantViewHolder;
import java.util.List;
import kotlin.C1Gc;
import kotlin.C4Jy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ParticipantListAdapter extends C4Jy<ParticipantViewHolder> {
    public static final String TAG = LoggingUtil.tag(ParticipantListAdapter.class);
    public final ActionType mActionType;
    public final ParticipantViewHolder.BlockSelectorClickCallback mBlockCallback;
    public final Context mContext;
    public final MessengerVrLogger mMessengerVrLogger;
    public final SocialAndroidBackPanelApp mPanelApp;
    public final ParticipantThumbnailLoader mParticipantThumbnailLoader = new ParticipantThumbnailLoader(new ViewOutlineProvider() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.ParticipantListAdapter.1
        @Override // android.view.ViewOutlineProvider
        public void getOutline(View view, Outline outline) {
            C1Gc.A1C(outline, C1Gc.A0M(ParticipantListAdapter.this.mPanelApp.getContext()), view, 20.0f);
        }
    });
    public final List<MessengerThreadParticipant> mParticipants;
    public final String mThreadKey;
    public final String mUserFBID;

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.mParticipants.size();
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(@NonNull ParticipantViewHolder participantViewHolder, int i) {
        participantViewHolder.setParticipant(this.mParticipantThumbnailLoader, this.mParticipants.get(i));
    }

    @Override // kotlin.C4Jy
    public ParticipantViewHolder onCreateViewHolder(@NonNull ViewGroup viewGroup, int i) {
        return new ParticipantViewHolder(MessengerIntegrityParticipantSelectItemBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false), this.mPanelApp, this.mMessengerVrLogger, this.mActionType, this.mThreadKey, this.mUserFBID, this.mBlockCallback);
    }

    public ParticipantListAdapter(Context context, SocialAndroidBackPanelApp socialAndroidBackPanelApp, MessengerVrLogger messengerVrLogger, ActionType actionType, String str, String str2, List<MessengerThreadParticipant> list, ParticipantViewHolder.BlockSelectorClickCallback blockSelectorClickCallback) {
        this.mContext = context;
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mMessengerVrLogger = messengerVrLogger;
        this.mActionType = actionType;
        this.mThreadKey = str;
        this.mUserFBID = str2;
        this.mParticipants = list;
        this.mBlockCallback = blockSelectorClickCallback;
    }
}
