package com.oculus.panelapp.messengercall.views;

import android.view.View;
import android.widget.ImageView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.views.SidebarItem;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallSidebarItemViewBinding;
import kotlin.C1Ge;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallSidebarItemViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(MessengerCallSidebarItemViewHolder.class);
    public MessengerCallSidebarItemViewBinding mBinding;
    public IMessengerCallPanelApp mPanelApp;
    public MessengerCallSidebarItemViewModel mViewModel;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public MessengerCallSidebarItemViewHolder(com.oculus.panelapp.messengercall.views.databinding.MessengerCallSidebarItemViewBinding r3, com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp r4) {
        /*
            r2 = this;
            android.view.View r0 = r3.mRoot
            r2.<init>(r0)
            r2.mBinding = r3
            r2.mPanelApp = r4
            android.content.Context r1 = r0.getContext()
            com.oculus.panelapp.messengercall.views.MessengerCallSidebarItemViewModel r0 = new com.oculus.panelapp.messengercall.views.MessengerCallSidebarItemViewModel
            r0.<init>(r1)
            r2.mViewModel = r0
            r3.setViewModel(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.views.MessengerCallSidebarItemViewHolder.<init>(com.oculus.panelapp.messengercall.views.databinding.MessengerCallSidebarItemViewBinding, com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp):void");
    }

    private void loadImage(SidebarItem sidebarItem) {
        if (sidebarItem.mImageUri != null) {
            SidebarItem.PHOTO_TYPE photo_type = sidebarItem.mPhotoType;
            SidebarItem.PHOTO_TYPE photo_type2 = SidebarItem.PHOTO_TYPE.FRIEND;
            ImageHandler imageHandler = this.mPanelApp.getImageHandler();
            String str = sidebarItem.mImageUri;
            ImageView imageView = this.mBinding.sidebarItemImage;
            if (photo_type == photo_type2) {
                imageHandler.loadCircleCroppedToView(str, imageView);
            } else {
                imageHandler.loadToView(str, imageView.getLayoutParams().width, this.mBinding.sidebarItemImage.getLayoutParams().height, this.mBinding.sidebarItemImage);
            }
        }
    }

    /* renamed from: lambda$resetHolder$0$com-oculus-panelapp-messengercall-views-MessengerCallSidebarItemViewHolder, reason: not valid java name */
    public /* synthetic */ void m594xa7334c1c(View view) {
        SidebarItem sidebarItem = this.mViewModel.mItem;
        if (sidebarItem != null) {
            sidebarItem.executeButtonCallback();
        }
    }

    public void resetHolder() {
        OCButton oCButton = this.mBinding.sidebarItemButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallSidebarItemViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerCallSidebarItemViewHolder.this.m594xa7334c1c(view);
            }
        };
        SidebarItem sidebarItem = this.mViewModel.mItem;
        if (sidebarItem != null) {
            loadImage(sidebarItem);
        }
    }

    public void setItem(SidebarItem sidebarItem) {
        this.mViewModel.setItem(sidebarItem);
        resetHolder();
    }

    public void unsetHolder() {
        C1Ge.A16(this.mBinding.sidebarItemButton);
        this.mPanelApp.getImageHandler().unloadView(this.mBinding.sidebarItemImage);
    }
}
