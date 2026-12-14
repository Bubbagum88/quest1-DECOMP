package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog;
import com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialogViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class FacebookBlockDialogBinding extends C3xa {

    @NonNull
    public final OCBackButton backButton;

    @NonNull
    public final ImageView blockTitleIcon;

    @NonNull
    public final Group facebookBlockSection;

    @NonNull
    public final Group facebookUnblockSection;

    @NonNull
    public final OCTextView fbBlockAddYouExplanation;

    @NonNull
    public final BlockDialogBulletBinding fbBlockAddYouExplanationBullet;

    @NonNull
    public final DialogActionSpaceSecondaryBinding fbBlockButtonActionSpace;

    @NonNull
    public final OCTextView fbBlockInviteYouExplanation;

    @NonNull
    public final BlockDialogBulletBinding fbBlockInviteYouExplanationBullet;

    @NonNull
    public final OCTextView fbBlockSeePostsExplanation;

    @NonNull
    public final BlockDialogBulletBinding fbBlockSeePostsExplanationBullet;

    @NonNull
    public final OCTextView fbBlockStartConversationExplanation;

    @NonNull
    public final BlockDialogBulletBinding fbBlockStartConversationExplanationBullet;

    @NonNull
    public final OCTextView fbBlockTagYouExplanation;

    @NonNull
    public final BlockDialogBulletBinding fbBlockTagYouExplanationBullet;

    @NonNull
    public final OCTextView fbBlockTitle;

    @NonNull
    public final OCTextView fbBlockWillNotOculusBlockExplanation;

    @NonNull
    public final OCTextView fbBlockWillUnfriendExplanation;

    @NonNull
    public final DialogActionSpaceSecondaryBinding fbUnblockButtonActionSpace;

    @NonNull
    public final OCTextView fbUnblockMessengerStillBlockedExplanation;

    @NonNull
    public final View fbUnblockMessengerStillBlockedExplanationBullet;

    @NonNull
    public final OCTextView fbUnblockRefriendExplanation;

    @NonNull
    public final View fbUnblockRefriendExplanationBullet;

    @NonNull
    public final OCTextView fbUnblockTitle;

    @NonNull
    public final ImageView fbUnblockTitleIcon;

    @NonNull
    public final Guideline leftGuideline;

    @Bindable
    public FacebookBlockDialogViewModel mViewModel;

    @NonNull
    public final Guideline rightGuideline;

    @NonNull
    public final DialogTitleBinding title;

    @NonNull
    public final FacebookBlockDialog view;

    public abstract void setViewModel(@Nullable FacebookBlockDialogViewModel facebookBlockDialogViewModel);

    @Nullable
    public FacebookBlockDialogViewModel getViewModel() {
        return this.mViewModel;
    }

    @Deprecated
    public static FacebookBlockDialogBinding bind(@NonNull View view, @Nullable Object obj) {
        return (FacebookBlockDialogBinding) C3xa.bind(obj, view, R.layout.facebook_block_dialog);
    }

    @NonNull
    @Deprecated
    public static FacebookBlockDialogBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (FacebookBlockDialogBinding) C3xa.A0B(layoutInflater, R.layout.facebook_block_dialog, viewGroup, z, obj);
    }

    public FacebookBlockDialogBinding(Object obj, View view, int i, OCBackButton oCBackButton, ImageView imageView, Group group, Group group2, OCTextView oCTextView, BlockDialogBulletBinding blockDialogBulletBinding, DialogActionSpaceSecondaryBinding dialogActionSpaceSecondaryBinding, OCTextView oCTextView2, BlockDialogBulletBinding blockDialogBulletBinding2, OCTextView oCTextView3, BlockDialogBulletBinding blockDialogBulletBinding3, OCTextView oCTextView4, BlockDialogBulletBinding blockDialogBulletBinding4, OCTextView oCTextView5, BlockDialogBulletBinding blockDialogBulletBinding5, OCTextView oCTextView6, OCTextView oCTextView7, OCTextView oCTextView8, DialogActionSpaceSecondaryBinding dialogActionSpaceSecondaryBinding2, OCTextView oCTextView9, View view2, OCTextView oCTextView10, View view3, OCTextView oCTextView11, ImageView imageView2, Guideline guideline, Guideline guideline2, DialogTitleBinding dialogTitleBinding, FacebookBlockDialog facebookBlockDialog) {
        super(obj, view, i);
        this.backButton = oCBackButton;
        this.blockTitleIcon = imageView;
        this.facebookBlockSection = group;
        this.facebookUnblockSection = group2;
        this.fbBlockAddYouExplanation = oCTextView;
        this.fbBlockAddYouExplanationBullet = blockDialogBulletBinding;
        setContainedBinding(blockDialogBulletBinding);
        this.fbBlockButtonActionSpace = dialogActionSpaceSecondaryBinding;
        setContainedBinding(dialogActionSpaceSecondaryBinding);
        this.fbBlockInviteYouExplanation = oCTextView2;
        this.fbBlockInviteYouExplanationBullet = blockDialogBulletBinding2;
        setContainedBinding(blockDialogBulletBinding2);
        this.fbBlockSeePostsExplanation = oCTextView3;
        this.fbBlockSeePostsExplanationBullet = blockDialogBulletBinding3;
        setContainedBinding(blockDialogBulletBinding3);
        this.fbBlockStartConversationExplanation = oCTextView4;
        this.fbBlockStartConversationExplanationBullet = blockDialogBulletBinding4;
        setContainedBinding(blockDialogBulletBinding4);
        this.fbBlockTagYouExplanation = oCTextView5;
        this.fbBlockTagYouExplanationBullet = blockDialogBulletBinding5;
        setContainedBinding(blockDialogBulletBinding5);
        this.fbBlockTitle = oCTextView6;
        this.fbBlockWillNotOculusBlockExplanation = oCTextView7;
        this.fbBlockWillUnfriendExplanation = oCTextView8;
        this.fbUnblockButtonActionSpace = dialogActionSpaceSecondaryBinding2;
        setContainedBinding(dialogActionSpaceSecondaryBinding2);
        this.fbUnblockMessengerStillBlockedExplanation = oCTextView9;
        this.fbUnblockMessengerStillBlockedExplanationBullet = view2;
        this.fbUnblockRefriendExplanation = oCTextView10;
        this.fbUnblockRefriendExplanationBullet = view3;
        this.fbUnblockTitle = oCTextView11;
        this.fbUnblockTitleIcon = imageView2;
        this.leftGuideline = guideline;
        this.rightGuideline = guideline2;
        this.title = dialogTitleBinding;
        setContainedBinding(dialogTitleBinding);
        this.view = facebookBlockDialog;
    }

    public static FacebookBlockDialogBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static FacebookBlockDialogBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static FacebookBlockDialogBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (FacebookBlockDialogBinding) C3xa.A0C(layoutInflater, obj, R.layout.facebook_block_dialog);
    }

    @NonNull
    public static FacebookBlockDialogBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
