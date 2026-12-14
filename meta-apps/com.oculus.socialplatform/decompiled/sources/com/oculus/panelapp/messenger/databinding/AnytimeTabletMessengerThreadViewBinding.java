package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.Space;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.facepile.SocialTabletFacepile;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCChip;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.messenger.views.ComposerBar;
import com.oculus.panelapp.messenger.views.MessengerThreadInfo;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3w7;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerThreadViewBinding extends C3xa {

    @NonNull
    public final OCChip activities;

    @NonNull
    public final OCChip chat;

    @NonNull
    public final Guideline composeBarGuideline;

    @NonNull
    public final ComposerBar composerBar;

    @NonNull
    public final OCTextView composerBlockedView;

    @NonNull
    public final Group currentThreadHeader;

    @NonNull
    public final OCTextView currentThreadTitle;

    @NonNull
    public final OCButton draftThreadCancelButton;

    @NonNull
    public final OCTextView draftThreadHeaderSubtitle;

    @NonNull
    public final OCTextView draftThreadHeaderTitle;

    @NonNull
    public final Group draftThreadParticipantEntry;

    @NonNull
    public final OCRecyclerView draftThreadParticipantList;

    @NonNull
    public final OCTextView draftThreadPartipantEntryPrompt;

    @NonNull
    public final ImageView e2eeLockIcon;

    @NonNull
    public final OCToggle e2eeToggle;

    @NonNull
    public final SocialTabletFacepile facepileThreadIcon;

    @NonNull
    public final C3w7 groupRequestThreadStub;

    @NonNull
    public final C3w7 groupThreadContainingBlockedStub;

    @NonNull
    public final Guideline headerGuideline;

    @NonNull
    public final C3w7 leaveChatConfirmationStub;

    @Bindable
    public MessengerViewModel mMessengerViewModel;

    @NonNull
    public final OCRecyclerView messageList;

    @NonNull
    public final OCButton messengerCallButton;

    @NonNull
    public final C3w7 oneOnOneBlockedThreadStub;

    @NonNull
    public final C3w7 oneOnOneRequestThreadStub;

    @NonNull
    public final ImageView openLockIcon;

    @NonNull
    public final OCButton readOnlyHeaderCloseButton;

    @NonNull
    public final OCTextView readOnlyHeaderTitle;

    @NonNull
    public final OCButton startParty;

    @NonNull
    public final OCSpinner threadAddToPartySpinner;

    @NonNull
    public final OCButton threadContextMenuButton;

    @NonNull
    public final MessengerThreadInfo threadInfo;

    @NonNull
    public final Space threadRequestActionsSpace;

    public abstract void setMessengerViewModel(@Nullable MessengerViewModel messengerViewModel);

    @Nullable
    public MessengerViewModel getMessengerViewModel() {
        return this.mMessengerViewModel;
    }

    @Deprecated
    public static AnytimeTabletMessengerThreadViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerThreadViewBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_thread_view);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerThreadViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerThreadViewBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_thread_view, viewGroup, z, obj);
    }

    public AnytimeTabletMessengerThreadViewBinding(Object obj, View view, int i, OCChip oCChip, OCChip oCChip2, Guideline guideline, ComposerBar composerBar, OCTextView oCTextView, Group group, OCTextView oCTextView2, OCButton oCButton, OCTextView oCTextView3, OCTextView oCTextView4, Group group2, OCRecyclerView oCRecyclerView, OCTextView oCTextView5, ImageView imageView, OCToggle oCToggle, SocialTabletFacepile socialTabletFacepile, C3w7 c3w7, C3w7 c3w72, Guideline guideline2, C3w7 c3w73, OCRecyclerView oCRecyclerView2, OCButton oCButton2, C3w7 c3w74, C3w7 c3w75, ImageView imageView2, OCButton oCButton3, OCTextView oCTextView6, OCButton oCButton4, OCSpinner oCSpinner, OCButton oCButton5, MessengerThreadInfo messengerThreadInfo, Space space) {
        super(obj, view, i);
        this.activities = oCChip;
        this.chat = oCChip2;
        this.composeBarGuideline = guideline;
        this.composerBar = composerBar;
        this.composerBlockedView = oCTextView;
        this.currentThreadHeader = group;
        this.currentThreadTitle = oCTextView2;
        this.draftThreadCancelButton = oCButton;
        this.draftThreadHeaderSubtitle = oCTextView3;
        this.draftThreadHeaderTitle = oCTextView4;
        this.draftThreadParticipantEntry = group2;
        this.draftThreadParticipantList = oCRecyclerView;
        this.draftThreadPartipantEntryPrompt = oCTextView5;
        this.e2eeLockIcon = imageView;
        this.e2eeToggle = oCToggle;
        this.facepileThreadIcon = socialTabletFacepile;
        this.groupRequestThreadStub = c3w7;
        this.groupThreadContainingBlockedStub = c3w72;
        this.headerGuideline = guideline2;
        this.leaveChatConfirmationStub = c3w73;
        this.messageList = oCRecyclerView2;
        this.messengerCallButton = oCButton2;
        this.oneOnOneBlockedThreadStub = c3w74;
        this.oneOnOneRequestThreadStub = c3w75;
        this.openLockIcon = imageView2;
        this.readOnlyHeaderCloseButton = oCButton3;
        this.readOnlyHeaderTitle = oCTextView6;
        this.startParty = oCButton4;
        this.threadAddToPartySpinner = oCSpinner;
        this.threadContextMenuButton = oCButton5;
        this.threadInfo = messengerThreadInfo;
        this.threadRequestActionsSpace = space;
    }

    public static AnytimeTabletMessengerThreadViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerThreadViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerThreadViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerThreadViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_thread_view);
    }

    @NonNull
    public static AnytimeTabletMessengerThreadViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
