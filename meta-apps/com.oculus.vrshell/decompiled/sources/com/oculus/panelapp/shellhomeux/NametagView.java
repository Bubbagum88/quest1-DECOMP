package com.oculus.panelapp.shellhomeux;

import android.content.Context;
import android.util.AttributeSet;
import android.widget.ImageView;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCTextView;

/* loaded from: classes.dex */
public class NametagView extends ConstraintLayout {
    private static final String TAG = LoggingUtil.tag(NametagView.class);
    static float mMuteIconSpacerSize = 0.0f;
    int mAliasIcon;
    String mAliasText;
    ImageView mCastIcon;
    boolean mDebugMode;
    String mHandleText;
    boolean mIsCasting;
    ImageView mMuteIcon;
    ConstraintLayout mNameContainer;
    OCTextView mNameTextView;
    ImageView mPassthroughIcon;
    boolean mPassthroughVisible;
    long mUserId;

    public NametagView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mAliasText = "";
        this.mHandleText = "";
        this.mUserId = 0L;
        this.mAliasIcon = 0;
        this.mIsCasting = false;
        this.mPassthroughVisible = false;
        this.mDebugMode = false;
        this.mNameContainer = null;
        this.mNameTextView = null;
        this.mMuteIcon = null;
        this.mPassthroughIcon = null;
        this.mCastIcon = null;
    }

    boolean getIsCasting() {
        return this.mIsCasting ^ this.mDebugMode;
    }

    boolean getPassthroughVisible() {
        return this.mPassthroughVisible ^ this.mDebugMode;
    }

    boolean getIsMuting() {
        return (this.mAliasIcon == 2) ^ this.mDebugMode;
    }
}
