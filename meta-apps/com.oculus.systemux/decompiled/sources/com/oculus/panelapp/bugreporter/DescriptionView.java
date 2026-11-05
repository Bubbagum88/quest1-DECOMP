package com.oculus.panelapp.bugreporter;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.media.MediaPlayer;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.widget.VideoView;
import com.bumptech.glide.Glide;
import com.bumptech.glide.RequestBuilder;
import com.bumptech.glide.RequestManager;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCCheckbox;
import com.oculus.ocui.OCLayerVisibilityCallback;
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.os.AnalyticsEvent;
import com.oculus.panelapp.bugreporter.common.BaseView;
import com.oculus.panelapp.bugreporter.common.BugCategory;
import com.oculus.panelapp.bugreporter.common.BugType;
import com.oculus.panelapp.bugreporter.common.ClickEventButtonId;
import com.oculus.panelapp.bugreporter.databinding.BugReportDescriptionViewBinding;
import com.oculus.panelapp.bugreporter.util.BugReporterUtil;
import com.oculus.panelapp.bugreporter.util.VrsRewindSaveAndEncodeVRSCallback;
import java.io.File;
import java.io.IOException;
import java.util.Arrays;
import java.util.List;
import java.util.function.Function;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DescriptionView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class DescriptionView extends BaseView implements VrsRewindSaveAndEncodeVRSCallback {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private final int SUPPORTED_STREAM_COUNT;
    private final String TAG;
    private BugReportDescriptionViewBinding binding;
    private BugReporterUtil bugReporterUtil;
    private BugReporterViewModel bugReporterViewModel;
    private DescriptionViewModel descriptionViewModel;
    private OCLayerVisibilityCallback layerVisibilityCallback;
    private BugReporterPanelApp panelApp;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DescriptionView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
        this.SUPPORTED_STREAM_COUNT = 4;
        this.TAG = LoggingUtil.tag(DescriptionView.class);
        Log.d(this.TAG, "Constructing DescriptionView");
    }

    public final void initialize(@NotNull BugReporterPanelApp panelApp, @NotNull BugReporterUtil bugReporterUtil, @NotNull final BugReportDescriptionViewBinding binding) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(bugReporterUtil, "bugReporterUtil");
        Intrinsics.checkNotNullParameter(binding, "binding");
        Log.d(this.TAG, "Initializing DescriptionView");
        this.panelApp = panelApp;
        this.bugReporterUtil = bugReporterUtil;
        BugReporterUtil bugReporterUtil2 = this.bugReporterUtil;
        if (bugReporterUtil2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
            bugReporterUtil2 = null;
        }
        this.bugReporterViewModel = bugReporterUtil2.getBugReporterViewModel();
        BugReporterUtil bugReporterUtil3 = this.bugReporterUtil;
        if (bugReporterUtil3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
            bugReporterUtil3 = null;
        }
        this.descriptionViewModel = bugReporterUtil3.getDescriptionViewModel();
        this.binding = binding;
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding = this.binding;
        if (bugReportDescriptionViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding = null;
        }
        BugReporterUtil bugReporterUtil4 = this.bugReporterUtil;
        if (bugReporterUtil4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
            bugReporterUtil4 = null;
        }
        bugReportDescriptionViewBinding.setViewModel(bugReporterUtil4.getDescriptionViewModel());
        this.layerVisibilityCallback = new OCLayerVisibilityCallback() { // from class: com.oculus.panelapp.bugreporter.DescriptionView.initialize.1
            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onShow() {
                binding.scrollview.disableScroll();
            }

            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onHide() {
                binding.scrollview.enableScroll();
            }
        };
        initializeCategorySelector();
        initializeBugTypeSelector();
        initializeCancelButton();
        initializeContinueButton();
        initializeScreenshot();
        initializeScreenshotCheckbox();
        initializeVideoBufferCheckbox();
        initializeVideoBufferPreview();
        initializePreselectedPhoto();
        BugReporterUtil bugReporterUtil5 = this.bugReporterUtil;
        if (bugReporterUtil5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
            bugReporterUtil5 = null;
        }
        if (bugReporterUtil5.isVRSRewindEnabled()) {
            BugReporterUtil bugReporterUtil6 = this.bugReporterUtil;
            if (bugReporterUtil6 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                bugReporterUtil6 = null;
            }
            bugReporterUtil6.saveAndEncodeVRS(this);
        }
        initializeSupportText();
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding2 = this.binding;
        if (bugReportDescriptionViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding2 = null;
        }
        bugReportDescriptionViewBinding2.scrollview.post(new Runnable() { // from class: com.oculus.panelapp.bugreporter.DescriptionView.initialize.2
            @Override // java.lang.Runnable
            public final void run() {
                BugReportDescriptionViewBinding bugReportDescriptionViewBinding3 = DescriptionView.this.binding;
                if (bugReportDescriptionViewBinding3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    bugReportDescriptionViewBinding3 = null;
                }
                bugReportDescriptionViewBinding3.scrollview.scrollTo(0, 0);
            }
        });
        Log.d(this.TAG, "Initialized DescriptionView");
    }

    @Override // com.oculus.panelapp.bugreporter.common.BaseView
    public void onHide() {
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding = this.binding;
        if (bugReportDescriptionViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding = null;
        }
        bugReportDescriptionViewBinding.categorySelector.dismissDropdown();
    }

    private final void initializeCategorySelector() throws Resources.NotFoundException {
        Log.d(this.TAG, "Initializing category selector");
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding = this.binding;
        if (bugReportDescriptionViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding = null;
        }
        OCSelect oCSelect = bugReportDescriptionViewBinding.categorySelector;
        DescriptionViewModel descriptionViewModel = this.descriptionViewModel;
        if (descriptionViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
            descriptionViewModel = null;
        }
        oCSelect.setItems(descriptionViewModel.getBugCategoryDropdownItems());
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding2 = this.binding;
        if (bugReportDescriptionViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding2 = null;
        }
        OCSelect oCSelect2 = bugReportDescriptionViewBinding2.categorySelector;
        DescriptionViewModel descriptionViewModel2 = this.descriptionViewModel;
        if (descriptionViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
            descriptionViewModel2 = null;
        }
        oCSelect2.setTitleMap(descriptionViewModel2.getBugCategoryDropdownLabelMap());
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding3 = this.binding;
        if (bugReportDescriptionViewBinding3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding3 = null;
        }
        bugReportDescriptionViewBinding3.categorySelector.setOnItemClick(new Function() { // from class: com.oculus.panelapp.bugreporter.DescriptionView.initializeCategorySelector.1
            @Override // java.util.function.Function
            public final Object apply(@NotNull Object item) throws Resources.NotFoundException {
                Intrinsics.checkNotNullParameter(item, "item");
                DescriptionViewModel descriptionViewModel3 = DescriptionView.this.descriptionViewModel;
                if (descriptionViewModel3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
                    descriptionViewModel3 = null;
                }
                BugCategory bugCategory = descriptionViewModel3.getBugCategory();
                BugReportDescriptionViewBinding bugReportDescriptionViewBinding4 = DescriptionView.this.binding;
                if (bugReportDescriptionViewBinding4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    bugReportDescriptionViewBinding4 = null;
                }
                bugReportDescriptionViewBinding4.categorySelector.setSelectedItem(item);
                DescriptionViewModel descriptionViewModel4 = DescriptionView.this.descriptionViewModel;
                if (descriptionViewModel4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
                    descriptionViewModel4 = null;
                }
                BugCategory bugCategory2 = (BugCategory) item;
                descriptionViewModel4.setBugCategory(bugCategory2);
                BugType[] bugTypesForCategory = BugType.Companion.getBugTypesForCategory(bugCategory);
                BugType.Companion companion = BugType.Companion;
                DescriptionViewModel descriptionViewModel5 = DescriptionView.this.descriptionViewModel;
                if (descriptionViewModel5 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
                    descriptionViewModel5 = null;
                }
                if (!Intrinsics.areEqual(bugTypesForCategory, companion.getBugTypesForCategory(descriptionViewModel5.getBugCategory()))) {
                    BugReportDescriptionViewBinding bugReportDescriptionViewBinding5 = DescriptionView.this.binding;
                    if (bugReportDescriptionViewBinding5 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("binding");
                        bugReportDescriptionViewBinding5 = null;
                    }
                    bugReportDescriptionViewBinding5.bugTypeSelector.setSelectedItem(BugType.SELECT_TYPE);
                    DescriptionViewModel descriptionViewModel6 = DescriptionView.this.descriptionViewModel;
                    if (descriptionViewModel6 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
                        descriptionViewModel6 = null;
                    }
                    descriptionViewModel6.setBugType(BugType.SELECT_TYPE);
                    DescriptionView.this.setBugTypeSelectorForCurrentCategory();
                }
                BugReporterUtil bugReporterUtil = DescriptionView.this.bugReporterUtil;
                if (bugReporterUtil == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil = null;
                }
                AnalyticsEvent analyticsEventCreateButtonClickLogEvent = bugReporterUtil.createButtonClickLogEvent(ClickEventButtonId.DESCRIPTION_STEP_CATEGORY);
                analyticsEventCreateButtonClickLogEvent.setExtra("category", bugCategory2.name());
                BugReporterUtil bugReporterUtil2 = DescriptionView.this.bugReporterUtil;
                if (bugReporterUtil2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil2 = null;
                }
                bugReporterUtil2.logEvent(analyticsEventCreateButtonClickLogEvent);
                return null;
            }
        });
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding4 = this.binding;
        if (bugReportDescriptionViewBinding4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding4 = null;
        }
        OCSelect oCSelect3 = bugReportDescriptionViewBinding4.categorySelector;
        DescriptionViewModel descriptionViewModel3 = this.descriptionViewModel;
        if (descriptionViewModel3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
            descriptionViewModel3 = null;
        }
        oCSelect3.setSelectedItem(descriptionViewModel3.getBugCategory());
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding5 = this.binding;
        if (bugReportDescriptionViewBinding5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding5 = null;
        }
        OCSelect oCSelect4 = bugReportDescriptionViewBinding5.categorySelector;
        OCLayerVisibilityCallback oCLayerVisibilityCallback = this.layerVisibilityCallback;
        if (oCLayerVisibilityCallback == null) {
            Intrinsics.throwUninitializedPropertyAccessException("layerVisibilityCallback");
            oCLayerVisibilityCallback = null;
        }
        oCSelect4.setVisibilityCallback(oCLayerVisibilityCallback);
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding6 = this.binding;
        if (bugReportDescriptionViewBinding6 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding6 = null;
        }
        OCSelect oCSelect5 = bugReportDescriptionViewBinding6.categorySelector;
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        oCSelect5.setEventHandler(bugReporterPanelApp);
        Log.d(this.TAG, "Initialized category selector");
    }

    private final void initializeBugTypeSelector() throws Resources.NotFoundException {
        Log.d(this.TAG, "Initializing bug type selector");
        setBugTypeSelectorForCurrentCategory();
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding = this.binding;
        if (bugReportDescriptionViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding = null;
        }
        OCSelect oCSelect = bugReportDescriptionViewBinding.bugTypeSelector;
        DescriptionViewModel descriptionViewModel = this.descriptionViewModel;
        if (descriptionViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
            descriptionViewModel = null;
        }
        oCSelect.setSelectedItem(descriptionViewModel.getBugType());
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding2 = this.binding;
        if (bugReportDescriptionViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding2 = null;
        }
        bugReportDescriptionViewBinding2.bugTypeSelector.setOnItemClick(new Function() { // from class: com.oculus.panelapp.bugreporter.DescriptionView.initializeBugTypeSelector.1
            @Override // java.util.function.Function
            public final Object apply(@NotNull Object item) throws Resources.NotFoundException {
                Intrinsics.checkNotNullParameter(item, "item");
                BugReportDescriptionViewBinding bugReportDescriptionViewBinding3 = DescriptionView.this.binding;
                if (bugReportDescriptionViewBinding3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    bugReportDescriptionViewBinding3 = null;
                }
                bugReportDescriptionViewBinding3.bugTypeSelector.setSelectedItem(item);
                DescriptionViewModel descriptionViewModel2 = DescriptionView.this.descriptionViewModel;
                if (descriptionViewModel2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
                    descriptionViewModel2 = null;
                }
                BugType bugType = (BugType) item;
                descriptionViewModel2.setBugType(bugType);
                BugReporterUtil bugReporterUtil = DescriptionView.this.bugReporterUtil;
                if (bugReporterUtil == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil = null;
                }
                AnalyticsEvent analyticsEventCreateButtonClickLogEvent = bugReporterUtil.createButtonClickLogEvent(ClickEventButtonId.DESCRIPTION_STEP_BUG_TYPE);
                analyticsEventCreateButtonClickLogEvent.setExtra("type", bugType.name());
                BugReporterUtil bugReporterUtil2 = DescriptionView.this.bugReporterUtil;
                if (bugReporterUtil2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil2 = null;
                }
                bugReporterUtil2.logEvent(analyticsEventCreateButtonClickLogEvent);
                return null;
            }
        });
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding3 = this.binding;
        if (bugReportDescriptionViewBinding3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding3 = null;
        }
        OCSelect oCSelect2 = bugReportDescriptionViewBinding3.bugTypeSelector;
        OCLayerVisibilityCallback oCLayerVisibilityCallback = this.layerVisibilityCallback;
        if (oCLayerVisibilityCallback == null) {
            Intrinsics.throwUninitializedPropertyAccessException("layerVisibilityCallback");
            oCLayerVisibilityCallback = null;
        }
        oCSelect2.setVisibilityCallback(oCLayerVisibilityCallback);
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding4 = this.binding;
        if (bugReportDescriptionViewBinding4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding4 = null;
        }
        OCSelect oCSelect3 = bugReportDescriptionViewBinding4.bugTypeSelector;
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        oCSelect3.setEventHandler(bugReporterPanelApp);
        Log.d(this.TAG, "Initialized bug type selector");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setBugTypeSelectorForCurrentCategory() {
        DescriptionViewModel descriptionViewModel = this.descriptionViewModel;
        BugReporterPanelApp bugReporterPanelApp = null;
        if (descriptionViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
            descriptionViewModel = null;
        }
        BugCategory bugCategory = descriptionViewModel.getBugCategory();
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding = this.binding;
        if (bugReportDescriptionViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding = null;
        }
        OCSelect oCSelect = bugReportDescriptionViewBinding.bugTypeSelector;
        BugType[] bugTypesForCategory = BugType.Companion.getBugTypesForCategory(bugCategory);
        oCSelect.setItems(Arrays.asList(Arrays.copyOf(bugTypesForCategory, bugTypesForCategory.length)));
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding2 = this.binding;
        if (bugReportDescriptionViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding2 = null;
        }
        OCSelect oCSelect2 = bugReportDescriptionViewBinding2.bugTypeSelector;
        BugType.Companion companion = BugType.Companion;
        BugReporterPanelApp bugReporterPanelApp2 = this.panelApp;
        if (bugReporterPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            bugReporterPanelApp = bugReporterPanelApp2;
        }
        Context context = bugReporterPanelApp.getContext();
        Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
        oCSelect2.setTitleMap(companion.getLabelMapForCategory(context, bugCategory));
    }

    @Override // com.oculus.panelapp.bugreporter.util.VrsRewindSaveAndEncodeVRSCallback
    public void onSaveAndEncodeCompleted(@NotNull final List<? extends File> encodedFiles) {
        Intrinsics.checkNotNullParameter(encodedFiles, "encodedFiles");
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        bugReporterPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.bugreporter.DescriptionView.onSaveAndEncodeCompleted.1
            @Override // java.lang.Runnable
            public final void run() throws IOException {
                try {
                    if (encodedFiles.size() == this.SUPPORTED_STREAM_COUNT) {
                        BugReportDescriptionViewBinding bugReportDescriptionViewBinding = this.binding;
                        BugReportDescriptionViewBinding bugReportDescriptionViewBinding2 = null;
                        if (bugReportDescriptionViewBinding == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("binding");
                            bugReportDescriptionViewBinding = null;
                        }
                        bugReportDescriptionViewBinding.vrsRecordingPreviewSpinner.setVisibility(8);
                        BugReportDescriptionViewBinding bugReportDescriptionViewBinding3 = this.binding;
                        if (bugReportDescriptionViewBinding3 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("binding");
                            bugReportDescriptionViewBinding3 = null;
                        }
                        bugReportDescriptionViewBinding3.vrsCheckbox.setChecked(true);
                        VideoView[] videoViewArr = new VideoView[4];
                        BugReportDescriptionViewBinding bugReportDescriptionViewBinding4 = this.binding;
                        if (bugReportDescriptionViewBinding4 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("binding");
                            bugReportDescriptionViewBinding4 = null;
                        }
                        videoViewArr[0] = bugReportDescriptionViewBinding4.previewStream0;
                        BugReportDescriptionViewBinding bugReportDescriptionViewBinding5 = this.binding;
                        if (bugReportDescriptionViewBinding5 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("binding");
                            bugReportDescriptionViewBinding5 = null;
                        }
                        videoViewArr[1] = bugReportDescriptionViewBinding5.previewStream1;
                        BugReportDescriptionViewBinding bugReportDescriptionViewBinding6 = this.binding;
                        if (bugReportDescriptionViewBinding6 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("binding");
                            bugReportDescriptionViewBinding6 = null;
                        }
                        videoViewArr[2] = bugReportDescriptionViewBinding6.previewStream2;
                        BugReportDescriptionViewBinding bugReportDescriptionViewBinding7 = this.binding;
                        if (bugReportDescriptionViewBinding7 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("binding");
                        } else {
                            bugReportDescriptionViewBinding2 = bugReportDescriptionViewBinding7;
                        }
                        videoViewArr[3] = bugReportDescriptionViewBinding2.previewStream3;
                        List listListOf = CollectionsKt.listOf((Object[]) videoViewArr);
                        int size = encodedFiles.size();
                        for (int i = 0; i < size; i++) {
                            Companion companion = DescriptionView.Companion;
                            Object obj = listListOf.get(i);
                            Intrinsics.checkNotNullExpressionValue(obj, "streams[index]");
                            String canonicalPath = encodedFiles.get(i).getCanonicalPath();
                            Intrinsics.checkNotNullExpressionValue(canonicalPath, "encodedFiles[index].canonicalPath");
                            companion.startVrsPreview((VideoView) obj, canonicalPath);
                        }
                        return;
                    }
                    throw new RuntimeException("Got unexpected number of camera streams for preview: " + encodedFiles.size());
                } catch (Exception e) {
                    Log.e(this.TAG, "Exception in videoview: ", e);
                }
            }
        });
    }

    @Override // com.oculus.panelapp.bugreporter.util.VrsRewindSaveAndEncodeVRSCallback
    public void onSaveAndEncodeError(@NotNull Exception error) {
        Intrinsics.checkNotNullParameter(error, "error");
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        bugReporterPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.bugreporter.DescriptionView.onSaveAndEncodeError.1
            @Override // java.lang.Runnable
            public final void run() {
                BugReportDescriptionViewBinding bugReportDescriptionViewBinding = DescriptionView.this.binding;
                if (bugReportDescriptionViewBinding == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    bugReportDescriptionViewBinding = null;
                }
                bugReportDescriptionViewBinding.vrsRecordingPreviewSpinner.setVisibility(8);
                BugReportDescriptionViewBinding bugReportDescriptionViewBinding2 = DescriptionView.this.binding;
                if (bugReportDescriptionViewBinding2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    bugReportDescriptionViewBinding2 = null;
                }
                bugReportDescriptionViewBinding2.vrsRecordingPreviewError.setVisibility(0);
                BugReportDescriptionViewBinding bugReportDescriptionViewBinding3 = DescriptionView.this.binding;
                if (bugReportDescriptionViewBinding3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    bugReportDescriptionViewBinding3 = null;
                }
                bugReportDescriptionViewBinding3.vrsCheckbox.setEnabled(false);
            }
        });
    }

    @Override // com.oculus.panelapp.bugreporter.util.VrsRewindSaveAndEncodeVRSCallback
    public void onSaveCompleted() {
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        bugReporterPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.bugreporter.DescriptionView.onSaveCompleted.1
            @Override // java.lang.Runnable
            public final void run() {
                BugReportDescriptionViewBinding bugReportDescriptionViewBinding = DescriptionView.this.binding;
                if (bugReportDescriptionViewBinding == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    bugReportDescriptionViewBinding = null;
                }
                bugReportDescriptionViewBinding.vrsRecordingPreviewSpinner.setVisibility(8);
                BugReportDescriptionViewBinding bugReportDescriptionViewBinding2 = DescriptionView.this.binding;
                if (bugReportDescriptionViewBinding2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    bugReportDescriptionViewBinding2 = null;
                }
                bugReportDescriptionViewBinding2.vrsRecordingPreviewUnavailable.setVisibility(0);
                BugReportDescriptionViewBinding bugReportDescriptionViewBinding3 = DescriptionView.this.binding;
                if (bugReportDescriptionViewBinding3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    bugReportDescriptionViewBinding3 = null;
                }
                bugReportDescriptionViewBinding3.vrsCheckbox.setEnabled(false);
                BugReportDescriptionViewBinding bugReportDescriptionViewBinding4 = DescriptionView.this.binding;
                if (bugReportDescriptionViewBinding4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    bugReportDescriptionViewBinding4 = null;
                }
                bugReportDescriptionViewBinding4.vrsCheckbox.setChecked(true);
            }
        });
    }

    private final void initializeVideoBufferPreview() {
        Runnable runnable = new Runnable() { // from class: com.oculus.panelapp.bugreporter.DescriptionView$initializeVideoBufferPreview$videoBufferPreviewListener$1
            /* JADX WARN: Removed duplicated region for block: B:21:0x00a7  */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    Method dump skipped, instructions count: 405
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.bugreporter.DescriptionView$initializeVideoBufferPreview$videoBufferPreviewListener$1.run():void");
            }
        };
        DescriptionViewModel descriptionViewModel = this.descriptionViewModel;
        if (descriptionViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
            descriptionViewModel = null;
        }
        descriptionViewModel.setVideoBufferPreviewListener(runnable);
    }

    private final void initializeCancelButton() {
        Log.d(this.TAG, "Initializing cancel button");
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding = this.binding;
        if (bugReportDescriptionViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding = null;
        }
        OCButton oCButton = bugReportDescriptionViewBinding.cancelButton;
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        oCButton.setEventHandler(bugReporterPanelApp);
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding2 = this.binding;
        if (bugReportDescriptionViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding2 = null;
        }
        bugReportDescriptionViewBinding2.cancelButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.bugreporter.DescriptionView.initializeCancelButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                BugReporterUtil bugReporterUtil = DescriptionView.this.bugReporterUtil;
                if (bugReporterUtil == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil = null;
                }
                bugReporterUtil.cancel();
                BugReporterUtil bugReporterUtil2 = DescriptionView.this.bugReporterUtil;
                if (bugReporterUtil2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil2 = null;
                }
                bugReporterUtil2.logButtonClick(ClickEventButtonId.DESCRIPTION_STEP_CANCEL);
            }
        });
        Log.d(this.TAG, "Initialized cancel button");
    }

    private final void initializeContinueButton() {
        Log.d(this.TAG, "Initializing continue button");
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding = this.binding;
        if (bugReportDescriptionViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding = null;
        }
        OCButton oCButton = bugReportDescriptionViewBinding.continueButton;
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        oCButton.setEventHandler(bugReporterPanelApp);
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding2 = this.binding;
        if (bugReportDescriptionViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding2 = null;
        }
        bugReportDescriptionViewBinding2.continueButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.bugreporter.DescriptionView.initializeContinueButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                BugReporterUtil bugReporterUtil = DescriptionView.this.bugReporterUtil;
                if (bugReporterUtil == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil = null;
                }
                bugReporterUtil.logButtonClick(ClickEventButtonId.DESCRIPTION_STEP_CONTINUE);
                DescriptionViewModel descriptionViewModel = DescriptionView.this.descriptionViewModel;
                if (descriptionViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
                    descriptionViewModel = null;
                }
                if (descriptionViewModel.getDescriptionText().length() == 0) {
                    DescriptionViewModel descriptionViewModel2 = DescriptionView.this.descriptionViewModel;
                    if (descriptionViewModel2 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
                        descriptionViewModel2 = null;
                    }
                    DescriptionViewModel descriptionViewModel3 = DescriptionView.this.descriptionViewModel;
                    if (descriptionViewModel3 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
                        descriptionViewModel3 = null;
                    }
                    descriptionViewModel2.setDescriptionText(descriptionViewModel3.getBugCategory().getDefaultDescription());
                }
                BugReporterUtil bugReporterUtil2 = DescriptionView.this.bugReporterUtil;
                if (bugReporterUtil2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil2 = null;
                }
                if (bugReporterUtil2.getDescriptionViewModel().shouldSkipToSubmit()) {
                    BugReporterUtil bugReporterUtil3 = DescriptionView.this.bugReporterUtil;
                    if (bugReporterUtil3 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                        bugReporterUtil3 = null;
                    }
                    bugReporterUtil3.submitReport();
                    BugReporterUtil bugReporterUtil4 = DescriptionView.this.bugReporterUtil;
                    if (bugReporterUtil4 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                        bugReporterUtil4 = null;
                    }
                    bugReporterUtil4.confirmClose();
                    return;
                }
                BugReporterViewModel bugReporterViewModel = DescriptionView.this.bugReporterViewModel;
                if (bugReporterViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterViewModel");
                    bugReporterViewModel = null;
                }
                bugReporterViewModel.nextStep();
            }
        });
        Log.d(this.TAG, "Initialized continue button");
    }

    private final void initializeScreenshot() {
        Log.d(this.TAG, "Initializing screenshot");
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding = this.binding;
        if (bugReportDescriptionViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding = null;
        }
        bugReportDescriptionViewBinding.screenshot.setClipToOutline(true);
        Log.d(this.TAG, "Initialized screenshot");
    }

    private final void initializeScreenshotCheckbox() {
        Log.d(this.TAG, "Initializing screenshot checkbox");
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding = this.binding;
        if (bugReportDescriptionViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding = null;
        }
        OCCheckbox oCCheckbox = bugReportDescriptionViewBinding.checkbox;
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        oCCheckbox.setEventHandler(bugReporterPanelApp);
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding2 = this.binding;
        if (bugReportDescriptionViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding2 = null;
        }
        bugReportDescriptionViewBinding2.checkbox.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.bugreporter.DescriptionView.initializeScreenshotCheckbox.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                BugReporterUtil bugReporterUtil = DescriptionView.this.bugReporterUtil;
                if (bugReporterUtil == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil = null;
                }
                bugReporterUtil.logButtonClick(ClickEventButtonId.DESCRIPTION_STEP_INCLUDE_SCREENSHOT);
            }
        });
        Log.d(this.TAG, "Initialized screenshot checkbox");
    }

    private final void initializePreselectedPhoto() {
        DescriptionViewModel descriptionViewModel = this.descriptionViewModel;
        if (descriptionViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
            descriptionViewModel = null;
        }
        if (descriptionViewModel.getHasPreselectedPhoto()) {
            Log.d(this.TAG, "Initializing preselected photo");
            BugReporterPanelApp bugReporterPanelApp = this.panelApp;
            if (bugReporterPanelApp == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                bugReporterPanelApp = null;
            }
            RequestManager requestManagerWith = Glide.with(bugReporterPanelApp.getContext());
            Intrinsics.checkNotNullExpressionValue(requestManagerWith, "with(panelApp.context)");
            RequestBuilder<Bitmap> requestBuilderAsBitmap = requestManagerWith.asBitmap();
            Intrinsics.checkNotNullExpressionValue(requestBuilderAsBitmap, "glideManager.asBitmap()");
            DescriptionViewModel descriptionViewModel2 = this.descriptionViewModel;
            if (descriptionViewModel2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
                descriptionViewModel2 = null;
            }
            RequestBuilder<Bitmap> requestBuilderLoad = requestBuilderAsBitmap.load(descriptionViewModel2.getPreselectedPhoto());
            BugReportDescriptionViewBinding bugReportDescriptionViewBinding = this.binding;
            if (bugReportDescriptionViewBinding == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                bugReportDescriptionViewBinding = null;
            }
            requestBuilderLoad.into(bugReportDescriptionViewBinding.preselectedPhoto);
            BugReportDescriptionViewBinding bugReportDescriptionViewBinding2 = this.binding;
            if (bugReportDescriptionViewBinding2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                bugReportDescriptionViewBinding2 = null;
            }
            bugReportDescriptionViewBinding2.preselectedPhoto.setClipToOutline(true);
            Log.d(this.TAG, "Initialized preselected photo");
        }
    }

    private final void initializeSupportText() {
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding = this.binding;
        if (bugReportDescriptionViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding = null;
        }
        OCLink oCLink = bugReportDescriptionViewBinding.supportText;
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        oCLink.setEventHandler(bugReporterPanelApp);
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding2 = this.binding;
        if (bugReportDescriptionViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding2 = null;
        }
        bugReportDescriptionViewBinding2.supportText.setLinkHandler(new OCLink.OCLinkHandler() { // from class: com.oculus.panelapp.bugreporter.DescriptionView.initializeSupportText.1
            @Override // com.oculus.ocui.OCLink.OCLinkHandler
            public final void open(@NotNull String app, @NotNull String uri) {
                Intrinsics.checkNotNullParameter(app, "app");
                Intrinsics.checkNotNullParameter(uri, "uri");
                BugReporterPanelApp bugReporterPanelApp2 = DescriptionView.this.panelApp;
                if (bugReporterPanelApp2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    bugReporterPanelApp2 = null;
                }
                bugReporterPanelApp2.actionNavigate(app, uri);
            }
        });
    }

    private final void initializeVideoBufferCheckbox() {
        Log.d(this.TAG, "Initializing videoBuffer checkbox");
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding = this.binding;
        if (bugReportDescriptionViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding = null;
        }
        OCCheckbox oCCheckbox = bugReportDescriptionViewBinding.videoBufferCheckbox;
        DescriptionViewModel descriptionViewModel = this.descriptionViewModel;
        if (descriptionViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
            descriptionViewModel = null;
        }
        oCCheckbox.setVisibility(descriptionViewModel.isVideoBufferAllowed() ? 0 : 8);
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding2 = this.binding;
        if (bugReportDescriptionViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding2 = null;
        }
        OCTextView oCTextView = bugReportDescriptionViewBinding2.videoBufferCheckboxLabel;
        DescriptionViewModel descriptionViewModel2 = this.descriptionViewModel;
        if (descriptionViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("descriptionViewModel");
            descriptionViewModel2 = null;
        }
        oCTextView.setVisibility(descriptionViewModel2.isVideoBufferAllowed() ? 0 : 8);
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding3 = this.binding;
        if (bugReportDescriptionViewBinding3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding3 = null;
        }
        OCCheckbox oCCheckbox2 = bugReportDescriptionViewBinding3.videoBufferCheckbox;
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        oCCheckbox2.setEventHandler(bugReporterPanelApp);
        BugReportDescriptionViewBinding bugReportDescriptionViewBinding4 = this.binding;
        if (bugReportDescriptionViewBinding4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDescriptionViewBinding4 = null;
        }
        bugReportDescriptionViewBinding4.videoBufferCheckbox.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.bugreporter.DescriptionView.initializeVideoBufferCheckbox.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                BugReporterUtil bugReporterUtil = DescriptionView.this.bugReporterUtil;
                if (bugReporterUtil == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil = null;
                }
                bugReporterUtil.logButtonClick(ClickEventButtonId.DESCRIPTION_STEP_INCLUDE_VIDEOBUFFER);
            }
        });
    }

    /* compiled from: DescriptionView.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void startVrsPreview(final VideoView videoView, String str) {
            videoView.setVideoPath("file://" + str);
            videoView.start();
            videoView.setOnCompletionListener(new MediaPlayer.OnCompletionListener() { // from class: com.oculus.panelapp.bugreporter.DescriptionView$Companion$startVrsPreview$1
                @Override // android.media.MediaPlayer.OnCompletionListener
                public final void onCompletion(MediaPlayer mediaPlayer) throws IllegalStateException {
                    mediaPlayer.seekTo(0);
                    videoView.start();
                }
            });
        }
    }
}
