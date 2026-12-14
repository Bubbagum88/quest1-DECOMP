package com.oculus.common.socialtablet.navbar;

import android.content.Context;
import android.net.Uri;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.securityutil.SigCertVerifier$SigCertInfo$$ExternalSyntheticBackport0;
import com.oculus.common.socialtablet.databinding.SocialTabletSlimSideNavGroupItemBinding;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.socialtablet.ui.SUXToggleTooltip;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.messenger.util.MessengerDeeplinkHelper;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.SystemUXRoute;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GroupButtonViewHolder extends C4Y1 {
    public static final String GROUP_ID_URI_PARAM_KEY = "group_id";
    public static final String SHOW_CALL_URI_PARAM_KEY = "should_show_call";

    @VisibleForTesting
    public SUXToggleTooltip mAliasesTooltip;

    @VisibleForTesting
    public SocialTabletSlimSideNavGroupItemBinding mBinding;
    public Context mContext;
    public ImageHandler mImageHandler;
    public LifecycleAwarePanelApp mPanelApp;
    public SocialTabletPanelApp mSocialTabletPanelApp;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public GroupButtonViewHolder(com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp r3, com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp r4, com.oculus.common.socialtablet.databinding.SocialTabletSlimSideNavGroupItemBinding r5, com.oculus.common.socialtablet.util.ImageHandler r6, com.oculus.common.socialtablet.ui.SUXToggleTooltip r7) {
        /*
            r2 = this;
            android.view.View r0 = r5.mRoot
            r2.<init>(r0)
            r2.mPanelApp = r3
            r2.mSocialTabletPanelApp = r4
            r2.mBinding = r5
            r2.mImageHandler = r6
            android.content.Context r0 = r0.getContext()
            r2.mContext = r0
            r2.mAliasesTooltip = r7
            com.oculus.common.socialtablet.facepile.SocialTabletFacepile r0 = r5.facepile
            r1 = 0
            r0.setEnabled(r1)
            com.oculus.common.socialtablet.databinding.SocialTabletSlimSideNavGroupItemBinding r0 = r2.mBinding
            com.oculus.common.socialtablet.facepile.SocialTabletFacepile r0 = r0.facepile
            r0.setClickable(r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.navbar.GroupButtonViewHolder.<init>(com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.common.socialtablet.databinding.SocialTabletSlimSideNavGroupItemBinding, com.oculus.common.socialtablet.util.ImageHandler, com.oculus.common.socialtablet.ui.SUXToggleTooltip):void");
    }

    public void bindViewHolder(final GroupListAdapterItem groupListAdapterItem) {
        this.mBinding.mRoot.setSelected(groupListAdapterItem.mIsSelected.booleanValue());
        ImmutableList<String> participantProfilePhotoUris = groupListAdapterItem.getParticipantProfilePhotoUris();
        ImmutableList<String> participantAliases = groupListAdapterItem.getParticipantAliases();
        participantAliases.stream().map(new Function() { // from class: com.oculus.common.socialtablet.navbar.GroupButtonViewHolder$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return GroupButtonViewHolder.this.m108x4b7c69c8((String) obj);
            }
        });
        final String m = SigCertVerifier$SigCertInfo$$ExternalSyntheticBackport0.m(",", participantAliases);
        if (groupListAdapterItem.mNumParticipants > 2) {
            this.mBinding.facepile.setIcon(this.mImageHandler, null, C1Gf.A09(participantProfilePhotoUris.get(0), participantProfilePhotoUris.get(1)), groupListAdapterItem.mBadgeType);
        } else {
            this.mBinding.facepile.setIcon(this.mImageHandler, participantProfilePhotoUris.isEmpty() ? "" : AnonymousClass001.A0e(participantProfilePhotoUris, 0), null, groupListAdapterItem.mBadgeType);
        }
        this.mBinding.facepile.setOnHoverListener(null);
        this.mBinding.mRoot.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.common.socialtablet.navbar.GroupButtonViewHolder$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return GroupButtonViewHolder.this.m109x5f20a49(m, view, motionEvent);
            }
        });
        this.mBinding.mRoot.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.socialtablet.navbar.GroupButtonViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                GroupButtonViewHolder.this.m110xc067aaca(groupListAdapterItem, view);
            }
        });
    }

    /* renamed from: lambda$bindViewHolder$0$com-oculus-common-socialtablet-navbar-GroupButtonViewHolder, reason: not valid java name */
    public /* synthetic */ String m108x4b7c69c8(String str) {
        if (str.equals("")) {
            return this.mContext.getResources().getString(R.string.social_tablet_slim_side_nav_tooltip_participant_alias);
        }
        return str.substring(0, C1Gd.A07(str) - (C1Gd.A07(str) < 2 ? 0 : 2));
    }

    /* renamed from: lambda$bindViewHolder$2$com-oculus-common-socialtablet-navbar-GroupButtonViewHolder, reason: not valid java name */
    public /* synthetic */ void m110xc067aaca(GroupListAdapterItem groupListAdapterItem, View view) {
        this.mSocialTabletPanelApp.logButtonClick(ClickEventButtonId.VR_GROUPS_CHAT_DEEPLINK_BUTTON, SurfaceType.SIDE_NAV);
        Uri.Builder appendPath = C1Gc.A0F().appendPath("0").appendPath(groupListAdapterItem.mIsCommunicatorThread ? MessengerDeeplinkHelper.COMMUNICATOR_THREAD_FLAG : groupListAdapterItem.mNumParticipants > 2 ? MessengerDeeplinkHelper.OC_CHAT_GROUP_THREAD_FLAG : "thread").appendPath(groupListAdapterItem.mThreadId);
        String str = groupListAdapterItem.mGroupId;
        if (str != null) {
            appendPath.appendQueryParameter("group_id", str);
            appendPath.appendQueryParameter("should_show_call", "1");
        }
        this.mPanelApp.mFrameCommandChannel.launch(SystemUXRoute.AUI_OC_COMMUNICATOR.path(), appendPath.toString());
    }

    /* renamed from: lambda$recycle$3$com-oculus-common-socialtablet-navbar-GroupButtonViewHolder, reason: not valid java name */
    public /* synthetic */ void m111xfa8cbd76() {
        this.mAliasesTooltip.dismiss();
    }

    public void recycle() {
        this.mBinding.mRoot.setOnClickListener(null);
        this.mBinding.mRoot.setOnHoverListener(null);
        this.mPanelApp.getUiThreadExecutor().postDelayed(new Runnable() { // from class: com.oculus.common.socialtablet.navbar.GroupButtonViewHolder$$ExternalSyntheticLambda2
            @Override // java.lang.Runnable
            public final void run() {
                GroupButtonViewHolder.this.m111xfa8cbd76();
            }
        }, C1Gd.A0b());
    }

    /* renamed from: lambda$bindViewHolder$1$com-oculus-common-socialtablet-navbar-GroupButtonViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m109x5f20a49(String str, View view, MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        if (action != 9) {
            if (action != 10) {
                return false;
            }
            this.mBinding.mRoot.setHovered(false);
            this.mAliasesTooltip.dismiss();
            return true;
        }
        C1Gd.A1K(this.mPanelApp);
        this.mBinding.mRoot.setHovered(true);
        if (!this.mAliasesTooltip.isShowing()) {
            this.mAliasesTooltip.configureTooltip(str, OCTooltip.OCTooltipPosition.RIGHT, this.mBinding.mRoot, this.mSocialTabletPanelApp, null);
            this.mAliasesTooltip.show(0, 0);
        }
        return true;
    }
}
