package com.oculus.panelapp.library.views.holders;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCBanner;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.library.R;
import com.oculus.panelapp.library.databinding.LibraryAppBannerBinding;
import com.oculus.panelapp.library.models.LibraryAppBanner;
import com.oculus.panelapp.library.utils.AppBannerManager;
import com.oculus.panelapp.library.utils.LibraryFunnelLogHelper;
import com.oculus.panelapp.library.utils.LibraryLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AppBannerHolder extends LibraryViewHolder {
    private final AppBannerManager mAppBannerManager;
    private final LibraryAppBannerBinding mBinding;

    @Nullable
    private final LibraryFunnelLogHelper mLibraryFunnelLogHelper;
    private final LibraryLogger mLibraryLogger;
    private final OCEventHandler mOCEventHandler;

    public AppBannerHolder(LibraryAppBannerBinding libraryAppBannerBinding, OCEventHandler oCEventHandler, AppBannerManager appBannerManager, @Nullable LibraryFunnelLogHelper libraryFunnelLogHelper, LibraryLogger libraryLogger) {
        super(libraryAppBannerBinding.getRoot());
        this.mBinding = libraryAppBannerBinding;
        this.mOCEventHandler = oCEventHandler;
        this.mAppBannerManager = appBannerManager;
        this.mLibraryFunnelLogHelper = libraryFunnelLogHelper;
        this.mLibraryLogger = libraryLogger;
    }

    public void bind(final LibraryAppBanner libraryAppBanner) {
        OCBanner oCBanner = this.mBinding.bannerItem;
        oCBanner.setTitle(libraryAppBanner.getTitle());
        oCBanner.setDescription(libraryAppBanner.getDescription());
        oCBanner.getImageView().setImageDrawable(libraryAppBanner.getImageDrawable());
        oCBanner.getLabelButton().setText(R.string.anytime_tablet_oculus_go_banner_learn_more_button);
        oCBanner.setEventHandler(this.mOCEventHandler);
        oCBanner.getLabelButton().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.views.holders.-$$Lambda$AppBannerHolder$obt3OZXH5msNMbkgX5SgFMtpqPQ
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$bind$0$AppBannerHolder(libraryAppBanner, view);
            }
        });
        oCBanner.getCloseButton().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.library.views.holders.-$$Lambda$AppBannerHolder$4BRQ7qs1urOT-x3OhXIjK5yD5Mw
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$bind$1$AppBannerHolder(libraryAppBanner, view);
            }
        });
    }

    public /* synthetic */ void lambda$bind$0$AppBannerHolder(LibraryAppBanner libraryAppBanner, View view) {
        this.mLibraryLogger.logAppBannerCta(libraryAppBanner.getId());
        LibraryFunnelLogHelper libraryFunnelLogHelper = this.mLibraryFunnelLogHelper;
        if (libraryFunnelLogHelper != null) {
            libraryFunnelLogHelper.logBannerUpsellClick(libraryAppBanner);
        }
        this.mAppBannerManager.onLearnMoreButtonClicked(libraryAppBanner);
    }

    public /* synthetic */ void lambda$bind$1$AppBannerHolder(LibraryAppBanner libraryAppBanner, View view) {
        this.mLibraryLogger.logAppBannerDismiss(libraryAppBanner.getId());
        LibraryFunnelLogHelper libraryFunnelLogHelper = this.mLibraryFunnelLogHelper;
        if (libraryFunnelLogHelper != null) {
            libraryFunnelLogHelper.logBannerDismissClick(libraryAppBanner);
        }
        this.mAppBannerManager.onDismissButtonClicked(libraryAppBanner);
    }

    public static AppBannerHolder create(ViewGroup viewGroup, Context context, OCEventHandler oCEventHandler, @Nullable LibraryFunnelLogHelper libraryFunnelLogHelper, LibraryLogger libraryLogger, AppBannerManager appBannerManager) {
        return new AppBannerHolder(LibraryAppBannerBinding.inflate(LayoutInflater.from(context), viewGroup, false), oCEventHandler, appBannerManager, libraryFunnelLogHelper, libraryLogger);
    }
}
