package com.oculus.common.socialtablet.facepile;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.Log;
import android.util.Pair;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBinding;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.ocui.OCEventHandler;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialTabletFacepile extends FrameLayout {
    public static final String TAG = "SocialTabletFacepile";
    public SocialTabletFacepileBinding mBinding;
    public Context mContext;

    @Nullable
    public OCEventHandler mEventHandler;

    public void destroy(ImageHandler imageHandler) {
        imageHandler.unloadView(this.mBinding.facepileLeftIcon);
        imageHandler.unloadView(this.mBinding.facepileRightIcon);
    }

    public void executePendingBindings() {
        this.mBinding.executePendingBindings();
    }

    public int getLeftIconVisibility() {
        return this.mBinding.facepileLeftIcon.getVisibility();
    }

    public int getRightIconVisibility() {
        return this.mBinding.facepileRightIcon.getVisibility();
    }

    /* renamed from: lambda$new$0$com-oculus-common-socialtablet-facepile-SocialTabletFacepile, reason: not valid java name */
    public /* synthetic */ void m98xabda2825(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
    }

    /* renamed from: lambda$new$1$com-oculus-common-socialtablet-facepile-SocialTabletFacepile, reason: not valid java name */
    public /* synthetic */ boolean m99x401897c4(View view, MotionEvent motionEvent) {
        if (this.mEventHandler == null || motionEvent.getAction() != 9) {
            return true;
        }
        this.mEventHandler.onButtonEnter();
        return true;
    }

    public void setDraftIcon(ImageHandler imageHandler, List<String> list, @Nullable SocialTabletFacepileBadgeType socialTabletFacepileBadgeType) {
        String str;
        String str2;
        if (this.mBinding == null) {
            str = TAG;
            str2 = "Initialized before inflated";
        } else {
            if (list.size() != 0) {
                boolean A1S = C1Gd.A1S(list.size(), 2);
                this.mBinding.setIsFacepileThreadIcon(A1S);
                setFacepileBadge(socialTabletFacepileBadgeType);
                SocialTabletFacepileBinding socialTabletFacepileBinding = this.mBinding;
                if (!A1S) {
                    socialTabletFacepileBinding.facepileLeftIcon.getLayoutParams().height = -1;
                    this.mBinding.facepileLeftIcon.getLayoutParams().width = -1;
                    ((ViewGroup.MarginLayoutParams) this.mBinding.facepileLeftIcon.getLayoutParams()).setMargins(0, 0, 0, 0);
                    imageHandler.loadCircleCroppedToView(list.get(0) == null ? "" : AnonymousClass001.A0e(list, 0), this.mBinding.facepileLeftIcon);
                    return;
                }
                int dimensionPixelSize = socialTabletFacepileBinding.mRoot.getResources().getDimensionPixelSize(com.oculus.socialplatform.R.dimen.abc_dialog_padding_material);
                this.mBinding.facepileLeftIcon.getLayoutParams().height = dimensionPixelSize;
                this.mBinding.facepileLeftIcon.getLayoutParams().width = dimensionPixelSize;
                int dimensionPixelSize2 = this.mBinding.mRoot.getResources().getDimensionPixelSize(com.oculus.socialplatform.R.dimen.abc_control_corner_material);
                ((ViewGroup.MarginLayoutParams) this.mBinding.facepileLeftIcon.getLayoutParams()).setMargins(dimensionPixelSize2, 0, 0, dimensionPixelSize2);
                Pair<String, String> A09 = C1Gf.A09(list.get(0), list.get(1));
                SocialTabletFacepileBinding socialTabletFacepileBinding2 = this.mBinding;
                imageHandler.loadFacePile(A09, socialTabletFacepileBinding2.facepileLeftIcon, socialTabletFacepileBinding2.facepileRightIcon);
                return;
            }
            str = TAG;
            str2 = "Empty Participant List";
        }
        Log.e(str, str2);
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    public void setFacepileBorderBackground(Drawable drawable) {
        this.mBinding.facepileLeftIconBorder.setBackground(drawable);
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x001c, code lost:
    
        if (r1 != false) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x00a0, code lost:
    
        if (r1.isEmpty() == false) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x00a2, code lost:
    
        r6 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x00a3, code lost:
    
        r5.loadCircleCroppedToView(r6, r4.mBinding.facepileLeftIcon);
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x00aa, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x00ad, code lost:
    
        if (r6 == null) goto L25;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setIcon(com.oculus.common.socialtablet.util.ImageHandler r5, @androidx.annotation.Nullable java.lang.String r6, @androidx.annotation.Nullable android.util.Pair<java.lang.String, java.lang.String> r7, @androidx.annotation.Nullable com.oculus.common.socialtablet.facepile.SocialTabletFacepileBadgeType r8) {
        /*
            r4 = this;
            com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBinding r3 = r4.mBinding
            if (r3 != 0) goto Lc
            java.lang.String r1 = com.oculus.common.socialtablet.facepile.SocialTabletFacepile.TAG
            java.lang.String r0 = "Initialized before inflated"
            android.util.Log.e(r1, r0)
            return
        Lc:
            r2 = 0
            if (r6 != 0) goto L1e
            if (r7 == 0) goto L1e
            java.lang.Object r0 = r7.second
            if (r0 == 0) goto L1e
            java.lang.String r0 = (java.lang.String) r0
            boolean r1 = r0.isEmpty()
            r0 = 1
            if (r1 == 0) goto L1f
        L1e:
            r0 = 0
        L1f:
            r3.setIsFacepileThreadIcon(r0)
            r4.setFacepileBadge(r8)
            if (r0 == 0) goto L70
            com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBinding r0 = r4.mBinding
            android.view.View r0 = r0.mRoot
            android.content.res.Resources r1 = r0.getResources()
            r0 = 2131165202(0x7f070012, float:1.7944614E38)
            int r1 = r1.getDimensionPixelSize(r0)
            com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBinding r0 = r4.mBinding
            android.widget.ImageView r0 = r0.facepileLeftIcon
            android.view.ViewGroup$LayoutParams r0 = r0.getLayoutParams()
            r0.height = r1
            com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBinding r0 = r4.mBinding
            android.widget.ImageView r0 = r0.facepileLeftIcon
            android.view.ViewGroup$LayoutParams r0 = r0.getLayoutParams()
            r0.width = r1
            com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBinding r0 = r4.mBinding
            android.view.View r0 = r0.mRoot
            android.content.res.Resources r1 = r0.getResources()
            r0 = 2131165199(0x7f07000f, float:1.7944608E38)
            int r1 = r1.getDimensionPixelSize(r0)
            com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBinding r0 = r4.mBinding
            android.widget.ImageView r0 = r0.facepileLeftIcon
            android.view.ViewGroup$LayoutParams r0 = r0.getLayoutParams()
            android.view.ViewGroup$MarginLayoutParams r0 = (android.view.ViewGroup.MarginLayoutParams) r0
            r0.setMargins(r1, r2, r2, r1)
            com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBinding r0 = r4.mBinding
            android.widget.ImageView r1 = r0.facepileLeftIcon
            android.widget.ImageView r0 = r0.facepileRightIcon
            r5.loadFacePile(r7, r1, r0)
            return
        L70:
            com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBinding r0 = r4.mBinding
            android.widget.ImageView r0 = r0.facepileLeftIcon
            android.view.ViewGroup$LayoutParams r0 = r0.getLayoutParams()
            r1 = -1
            r0.height = r1
            com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBinding r0 = r4.mBinding
            android.widget.ImageView r0 = r0.facepileLeftIcon
            android.view.ViewGroup$LayoutParams r0 = r0.getLayoutParams()
            r0.width = r1
            com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBinding r0 = r4.mBinding
            android.widget.ImageView r0 = r0.facepileLeftIcon
            android.view.ViewGroup$LayoutParams r0 = r0.getLayoutParams()
            android.view.ViewGroup$MarginLayoutParams r0 = (android.view.ViewGroup.MarginLayoutParams) r0
            r0.setMargins(r2, r2, r2, r2)
            if (r6 != 0) goto Lab
            if (r7 == 0) goto Lab
            java.lang.Object r1 = r7.first
            if (r1 == 0) goto Lab
            java.lang.String r1 = (java.lang.String) r1
            boolean r0 = r1.isEmpty()
            if (r0 != 0) goto Lab
        La2:
            r6 = r1
        La3:
            com.oculus.common.socialtablet.facepile.databinding.SocialTabletFacepileBinding r0 = r4.mBinding
            android.widget.ImageView r0 = r0.facepileLeftIcon
            r5.loadCircleCroppedToView(r6, r0)
            return
        Lab:
            java.lang.String r1 = ""
            if (r6 != 0) goto La3
            goto La2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.facepile.SocialTabletFacepile.setIcon(com.oculus.common.socialtablet.util.ImageHandler, java.lang.String, android.util.Pair, com.oculus.common.socialtablet.facepile.SocialTabletFacepileBadgeType):void");
    }

    public SocialTabletFacepile(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
        this.mBinding = SocialTabletFacepileBinding.inflate(LayoutInflater.from(context), this, true);
        super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.socialtablet.facepile.SocialTabletFacepile$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialTabletFacepile.this.m98xabda2825(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.common.socialtablet.facepile.SocialTabletFacepile$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return SocialTabletFacepile.this.m99x401897c4(view, motionEvent);
            }
        });
    }

    private void setFacepileBadge(@Nullable SocialTabletFacepileBadgeType socialTabletFacepileBadgeType) {
        Drawable drawable;
        Context context;
        int i;
        Context context2;
        int i2;
        TypedValue A0G = C1Ge.A0G();
        this.mContext.getTheme().resolveAttribute(com.oculus.socialplatform.R.attr.ocPrimaryIcon, A0G, true);
        Drawable drawable2 = null;
        if (socialTabletFacepileBadgeType == SocialTabletFacepileBadgeType.E2EE) {
            context = this.mContext;
            i = com.oculus.socialplatform.R.drawable.oc_icon_lock_filled_24;
        } else {
            if (socialTabletFacepileBadgeType == SocialTabletFacepileBadgeType.PARTY_ACTIVE) {
                drawable2 = this.mContext.getDrawable(com.oculus.socialplatform.R.drawable.oc_icon_phone_filled_24);
                context2 = this.mContext;
                i2 = com.oculus.socialplatform.R.drawable.social_tablet_facepile_active_badge_icon_background;
                drawable = context2.getDrawable(i2);
                this.mBinding.setBadgeDrawable(drawable2);
                this.mBinding.setBadgeBackgroundDrawable(drawable);
                this.mBinding.setBadgeTint(A0G.data);
            }
            if (socialTabletFacepileBadgeType == SocialTabletFacepileBadgeType.PARTY) {
                context = this.mContext;
                i = com.oculus.socialplatform.R.drawable.oc_icon_phone_filled_24;
            } else {
                if (socialTabletFacepileBadgeType != SocialTabletFacepileBadgeType.UNREAD_MESSAGE) {
                    if (socialTabletFacepileBadgeType != SocialTabletFacepileBadgeType.ACTIVE) {
                        drawable = null;
                        this.mBinding.setBadgeDrawable(drawable2);
                        this.mBinding.setBadgeBackgroundDrawable(drawable);
                        this.mBinding.setBadgeTint(A0G.data);
                    }
                    drawable2 = this.mContext.getDrawable(com.oculus.socialplatform.R.drawable.social_tablet_facepile_active_badge_icon);
                    this.mContext.getTheme().resolveAttribute(com.oculus.socialplatform.R.attr.ocPositive, A0G, true);
                    context2 = this.mContext;
                    i2 = com.oculus.socialplatform.R.drawable.social_tablet_facepile_badge_icon_background;
                    drawable = context2.getDrawable(i2);
                    this.mBinding.setBadgeDrawable(drawable2);
                    this.mBinding.setBadgeBackgroundDrawable(drawable);
                    this.mBinding.setBadgeTint(A0G.data);
                }
                context = this.mContext;
                i = com.oculus.socialplatform.R.drawable.oc_icon_chat_filled_24;
            }
        }
        drawable2 = context.getDrawable(i);
        context2 = this.mContext;
        i2 = com.oculus.socialplatform.R.drawable.social_tablet_facepile_badge_icon_background;
        drawable = context2.getDrawable(i2);
        this.mBinding.setBadgeDrawable(drawable2);
        this.mBinding.setBadgeBackgroundDrawable(drawable);
        this.mBinding.setBadgeTint(A0G.data);
    }

    @Override // android.view.View
    public void setHovered(boolean z) {
        super.setHovered(z);
        this.mBinding.facepileLeftIconBorder.setHovered(z);
    }
}
