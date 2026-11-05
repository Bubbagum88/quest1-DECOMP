package com.oculus.panelapp.library.guidebar;

import android.R;
import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.library.LibraryPanelApp;
import com.oculus.panelapp.library.databinding.LibraryViewBinding;
import com.oculus.tablet.logging.ClickEventButtonId;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class QPGuideBarView extends ConstraintLayout {
    private LibraryViewBinding mBinding;
    private LibraryPanelApp mPanelApp;
    private QPGuideBarActionHandler mQPGuideBarActionHandler;

    public interface QPGuideBarActionHandler {
        void onDismissGuideBar();

        void onGuideBarCTA();
    }

    public QPGuideBarView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Initializer
    public void initialize(LibraryViewBinding libraryViewBinding, QPGuideBarActionHandler qPGuideBarActionHandler, LibraryPanelApp libraryPanelApp) {
        this.mBinding = libraryViewBinding;
        this.mPanelApp = libraryPanelApp;
        this.mQPGuideBarActionHandler = qPGuideBarActionHandler;
    }

    public void configureGuideBar(String str, String str2) {
        this.mBinding.guideBarText.setText(str);
        this.mBinding.guideBarCta.setText(str2);
        this.mBinding.guideBarCta.setEventHandler(this.mPanelApp);
        this.mBinding.guideBarCta.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.guidebar.-$$Lambda$QPGuideBarView$A7CReuz2tBONM8yHKEURerT6tyQ
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$configureGuideBar$0$QPGuideBarView(view);
            }
        });
        this.mBinding.dismissCtaIcon.setEventHandler(this.mPanelApp);
        this.mBinding.dismissCtaIcon.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.guidebar.-$$Lambda$QPGuideBarView$Fqk2VZUdtboJVAcOZra69WPBtvY
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$configureGuideBar$1$QPGuideBarView(view);
            }
        });
    }

    public /* synthetic */ void lambda$configureGuideBar$0$QPGuideBarView(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_QP_GUIDE_BAR_CTA);
        this.mQPGuideBarActionHandler.onGuideBarCTA();
    }

    public /* synthetic */ void lambda$configureGuideBar$1$QPGuideBarView(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_QP_GUIDE_BAR_DISMISS);
        this.mQPGuideBarActionHandler.onDismissGuideBar();
    }

    public void hideGuideBar() throws Resources.NotFoundException {
        animate().alpha(0.0f).setDuration(getResources().getInteger(R.integer.config_shortAnimTime)).setListener(null);
        setVisibility(8);
    }

    public void showGuideBar() throws Resources.NotFoundException {
        int integer = getResources().getInteger(R.integer.config_mediumAnimTime);
        setAlpha(0.0f);
        setVisibility(0);
        animate().alpha(1.0f).setDuration(integer).setListener(null);
    }
}
