package com.oculus.panelapp.library.guidebar;

import android.content.res.Resources;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.quickpromotion.AUIGuideBarQuickPromotionModel;
import com.oculus.common.quickpromotion.QuickPromotionController;
import com.oculus.common.quickpromotion.QuickPromotionSurfaceIDs;
import com.oculus.common.quickpromotion.parcels.QPPromotion;
import com.oculus.panelapp.library.LibraryPanelApp;
import com.oculus.panelapp.library.databinding.LibraryViewBinding;
import com.oculus.panelapp.library.guidebar.QPGuideBarView;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class QPGuideBarController implements QPGuideBarView.QPGuideBarActionHandler {
    private static final String DISMISS_ACTION = "dismiss";
    private static final String PRIMARY_ACTION = "primary";

    @Nullable
    private AUIGuideBarQuickPromotionModel mCurrentPromotion;
    private LibraryPanelApp mPanelApp;

    @Nullable
    private final QuickPromotionController mQPController;
    private QPGuideBarView mQPGuideBarView;

    public QPGuideBarController(LibraryViewBinding libraryViewBinding, LibraryPanelApp libraryPanelApp) throws Resources.NotFoundException {
        this.mPanelApp = libraryPanelApp;
        this.mQPGuideBarView = libraryViewBinding.qpGuideBar;
        this.mQPGuideBarView.initialize(libraryViewBinding, this, libraryPanelApp);
        this.mQPController = libraryPanelApp.getQuickPromotionController();
        QuickPromotionController quickPromotionController = this.mQPController;
        if (quickPromotionController == null) {
            return;
        }
        this.mCurrentPromotion = quickPromotionController.getAUIGuideBarQP();
        if (isInValidGuideBar(this.mCurrentPromotion)) {
            return;
        }
        this.mQPGuideBarView.configureGuideBar(this.mCurrentPromotion.getGuideBarText(), this.mCurrentPromotion.getCallToActionTitle());
        exposeAndMaybeShowGuideBar();
    }

    public static boolean shouldShowQPGuideBar(LibraryPanelApp libraryPanelApp) {
        QuickPromotionController quickPromotionController = libraryPanelApp.getQuickPromotionController();
        return (quickPromotionController == null || isInValidGuideBar(quickPromotionController.getAUIGuideBarQP())) ? false : true;
    }

    private void exposeAndMaybeShowGuideBar() throws Resources.NotFoundException {
        AUIGuideBarQuickPromotionModel aUIGuideBarQuickPromotionModel;
        if (this.mQPController == null || (aUIGuideBarQuickPromotionModel = this.mCurrentPromotion) == null) {
            return;
        }
        QPPromotion corePromotion = aUIGuideBarQuickPromotionModel.getCorePromotion();
        this.mQPController.markPromotionExposed(corePromotion, this.mCurrentPromotion.getTrigger(), QuickPromotionSurfaceIDs.OCULUS_AUI_GUIDE_BAR_QP);
        if (!corePromotion.is_holdout) {
            this.mQPGuideBarView.showGuideBar();
            this.mQPController.markPromotionShown(corePromotion, this.mCurrentPromotion.getTrigger(), QuickPromotionSurfaceIDs.OCULUS_AUI_GUIDE_BAR_QP);
        }
        this.mQPController.refetchAllSurfaces();
    }

    private static boolean isInValidGuideBar(@Nullable AUIGuideBarQuickPromotionModel aUIGuideBarQuickPromotionModel) {
        return aUIGuideBarQuickPromotionModel == null || TextUtils.isEmpty(aUIGuideBarQuickPromotionModel.getGuideBarText()) || aUIGuideBarQuickPromotionModel.getCallToActionRoute() == null || aUIGuideBarQuickPromotionModel.getCallToActionTitle() == null;
    }

    @Override // com.oculus.panelapp.library.guidebar.QPGuideBarView.QPGuideBarActionHandler
    public void onGuideBarCTA() {
        AUIGuideBarQuickPromotionModel aUIGuideBarQuickPromotionModel;
        if (this.mQPController == null || (aUIGuideBarQuickPromotionModel = this.mCurrentPromotion) == null) {
            return;
        }
        this.mPanelApp.actionNavigate(aUIGuideBarQuickPromotionModel.getCallToActionRoute(), "");
        this.mQPController.markPromotionAction(this.mCurrentPromotion.getCorePromotion(), this.mCurrentPromotion.getTrigger(), "primary", QuickPromotionSurfaceIDs.OCULUS_AUI_GUIDE_BAR_QP);
    }

    @Override // com.oculus.panelapp.library.guidebar.QPGuideBarView.QPGuideBarActionHandler
    public void onDismissGuideBar() throws Resources.NotFoundException {
        AUIGuideBarQuickPromotionModel aUIGuideBarQuickPromotionModel;
        this.mQPGuideBarView.hideGuideBar();
        QuickPromotionController quickPromotionController = this.mQPController;
        if (quickPromotionController == null || (aUIGuideBarQuickPromotionModel = this.mCurrentPromotion) == null) {
            return;
        }
        quickPromotionController.markPromotionAction(aUIGuideBarQuickPromotionModel.getCorePromotion(), this.mCurrentPromotion.getTrigger(), DISMISS_ACTION, QuickPromotionSurfaceIDs.OCULUS_AUI_GUIDE_BAR_QP);
    }
}
