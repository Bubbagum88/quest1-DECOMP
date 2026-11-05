package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.content.res.Resources;
import android.view.LayoutInflater;
import android.view.View;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.databinding.SettingsVoiceActivityLogActionViewBinding;
import com.oculus.panelapp.settings.ui.BaseUISettingsActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;

/* loaded from: classes2.dex */
public final class SettingsVoiceActivityLogActionType extends BaseUISettingsActionType {
    private SettingsVoiceActivityLogActionViewBinding mBinding;
    private final Context mContext;
    private final OnButtonClickHandler mDeleteButtonOnClick;
    private boolean mIsPlaying;
    private final String mLogID;
    private final OnButtonClickHandler mPlayButtonOnClick;
    private final boolean mShouldShowPlayButton;
    private final OnButtonClickHandler mSourceLinkButtonOnClick;

    public interface OnButtonClickHandler {
        void onClick(SettingsVoiceActivityLogActionType settingsVoiceActivityLogActionType);
    }

    private SettingsVoiceActivityLogActionType(Context context, OnButtonClickHandler onButtonClickHandler, OnButtonClickHandler onButtonClickHandler2, OnButtonClickHandler onButtonClickHandler3, String str, boolean z) {
        this.mIsPlaying = false;
        this.mContext = context;
        this.mPlayButtonOnClick = onButtonClickHandler;
        this.mDeleteButtonOnClick = onButtonClickHandler2;
        this.mSourceLinkButtonOnClick = onButtonClickHandler3;
        this.mLogID = str;
        this.mShouldShowPlayButton = z;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsActionType
    public void buildView(SettingsListItem settingsListItem, OCEventHandler oCEventHandler, SettingsLogger settingsLogger) {
        this.mBinding = SettingsVoiceActivityLogActionViewBinding.inflate(LayoutInflater.from(settingsListItem.getContext()), settingsListItem.getRightViewGroup(), true);
        if (this.mShouldShowPlayButton) {
            this.mBinding.primaryButton.setEventHandler(oCEventHandler);
            this.mBinding.primaryButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsVoiceActivityLogActionType$lzB8GPqpGVEkTh36tSCBITsz5d8
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$buildView$0$SettingsVoiceActivityLogActionType(view);
                }
            });
        } else {
            this.mBinding.primaryButton.setVisibility(4);
        }
        this.mBinding.secondaryButton.setEventHandler(oCEventHandler);
        this.mBinding.secondaryButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsVoiceActivityLogActionType$i3L01Yi_aIDSDP_gNEal_rE_pGw
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$buildView$1$SettingsVoiceActivityLogActionType(view);
            }
        });
        OCButton oCButton = (OCButton) settingsListItem.findViewById(R.id.source_link_button);
        if (oCButton != null) {
            oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsVoiceActivityLogActionType$kyPwu2_ZqULj5Z54Bv292viAw9Q
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$buildView$2$SettingsVoiceActivityLogActionType(view);
                }
            });
        }
        setPlaying(this.mIsPlaying);
    }

    public /* synthetic */ void lambda$buildView$0$SettingsVoiceActivityLogActionType(View view) {
        this.mPlayButtonOnClick.onClick(this);
    }

    public /* synthetic */ void lambda$buildView$1$SettingsVoiceActivityLogActionType(View view) {
        this.mDeleteButtonOnClick.onClick(this);
    }

    public /* synthetic */ void lambda$buildView$2$SettingsVoiceActivityLogActionType(View view) {
        OnButtonClickHandler onButtonClickHandler = this.mSourceLinkButtonOnClick;
        if (onButtonClickHandler != null) {
            onButtonClickHandler.onClick(this);
        }
    }

    public void setPlaying(boolean z) {
        int i;
        this.mIsPlaying = z;
        SettingsVoiceActivityLogActionViewBinding settingsVoiceActivityLogActionViewBinding = this.mBinding;
        if (settingsVoiceActivityLogActionViewBinding != null) {
            OCButton oCButton = settingsVoiceActivityLogActionViewBinding.primaryButton;
            Resources resources = this.mContext.getResources();
            if (z) {
                i = R.drawable.settings_voice_activity_log_pause_button;
            } else {
                i = R.drawable.settings_voice_activity_log_play_button;
            }
            oCButton.setBackground(resources.getDrawable(i, null));
        }
    }

    public boolean isPlaying() {
        return this.mIsPlaying;
    }

    public String getLogID() {
        return this.mLogID;
    }

    public static final class Builder extends BaseUISettingsActionType.Builder {
        private final Context mContext;
        private OnButtonClickHandler mDeleteButtonOnClick;
        private String mLogID;
        private OnButtonClickHandler mPlayButtonOnClick;
        private boolean mShouldShowPlayButton;
        private OnButtonClickHandler mSourceLinkButtonOnClick;

        public Builder(Context context) {
            this.mContext = context;
        }

        public Builder withPlayButtonOnClick(OnButtonClickHandler onButtonClickHandler) {
            this.mPlayButtonOnClick = onButtonClickHandler;
            return this;
        }

        public Builder withDeleteButtonOnClick(OnButtonClickHandler onButtonClickHandler) {
            this.mDeleteButtonOnClick = onButtonClickHandler;
            return this;
        }

        public Builder withSourceLinkButtonOnClick(OnButtonClickHandler onButtonClickHandler) {
            this.mSourceLinkButtonOnClick = onButtonClickHandler;
            return this;
        }

        public Builder withLogId(String str) {
            this.mLogID = str;
            return this;
        }

        public Builder withShouldShowPlayButton(boolean z) {
            this.mShouldShowPlayButton = z;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsActionType.Builder
        public SettingsVoiceActivityLogActionType build() {
            return new SettingsVoiceActivityLogActionType(this.mContext, this.mPlayButtonOnClick, this.mDeleteButtonOnClick, this.mSourceLinkButtonOnClick, this.mLogID, this.mShouldShowPlayButton);
        }
    }
}
