package com.oculus.panelapp.library.views.holders;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.library.databinding.LibraryAppFooterBinding;
import com.oculus.panelapp.library.models.LibraryAppFooter;
import com.oculus.panelapp.library.utils.AppFooterManager;
import com.oculus.panelapp.library.utils.LibraryLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AppFooterHolder extends LibraryViewHolder {
    private final AppFooterManager mAppFooterManager;
    private final LibraryAppFooterBinding mBinding;
    private final LibraryLogger mLibraryLogger;
    private final OCEventHandler mOCEventHandler;

    public AppFooterHolder(LibraryAppFooterBinding libraryAppFooterBinding, OCEventHandler oCEventHandler, AppFooterManager appFooterManager, LibraryLogger libraryLogger) {
        super(libraryAppFooterBinding.getRoot());
        this.mBinding = libraryAppFooterBinding;
        this.mOCEventHandler = oCEventHandler;
        this.mAppFooterManager = appFooterManager;
        this.mLibraryLogger = libraryLogger;
    }

    private View.OnHoverListener getOnHoverListener(final OCTextView oCTextView) {
        return new View.OnHoverListener() { // from class: com.oculus.panelapp.library.views.holders.-$$Lambda$AppFooterHolder$hrZF17qt8rrB-aiwlGLuFaPcwog
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return AppFooterHolder.lambda$getOnHoverListener$0(oCTextView, view, motionEvent);
            }
        };
    }

    static /* synthetic */ boolean lambda$getOnHoverListener$0(OCTextView oCTextView, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            oCTextView.setSelected(true);
        } else if (actionMasked == 10) {
            oCTextView.setSelected(false);
        }
        return false;
    }

    public void bind(final LibraryAppFooter libraryAppFooter) {
        OCTextView oCTextView = this.mBinding.title;
        OCTextView oCTextView2 = this.mBinding.body;
        oCTextView.setText(libraryAppFooter.getTitle());
        oCTextView2.setText(libraryAppFooter.getBody());
        oCTextView.setOnHoverListener(getOnHoverListener(oCTextView));
        oCTextView2.setOnHoverListener(getOnHoverListener(oCTextView2));
        this.mBinding.learnMoreButton.setText(libraryAppFooter.getActionButtonText());
        this.mBinding.learnMoreButton.setEventHandler(this.mOCEventHandler);
        this.mBinding.learnMoreButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.views.holders.-$$Lambda$AppFooterHolder$YlFDPHuIKnPAGxV5jCLTMC_1ZF8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$bind$1$AppFooterHolder(libraryAppFooter, view);
            }
        });
    }

    public /* synthetic */ void lambda$bind$1$AppFooterHolder(LibraryAppFooter libraryAppFooter, View view) {
        this.mLibraryLogger.logAppFooterCta(libraryAppFooter.getTipId());
        this.mAppFooterManager.onLearnMoreButtonClicked(libraryAppFooter);
    }

    public static AppFooterHolder create(ViewGroup viewGroup, Context context, OCEventHandler oCEventHandler, LibraryLogger libraryLogger, AppFooterManager appFooterManager) {
        return new AppFooterHolder(LibraryAppFooterBinding.inflate(LayoutInflater.from(context), viewGroup, false), oCEventHandler, appFooterManager, libraryLogger);
    }
}
