package com.oculus.panelapp.bugreporter;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.secure.uriparser.SecureUriParser;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.device.DeviceType;
import com.oculus.library.model.App;
import com.oculus.panelapp.bugreporter.broadcasts.BugReporterScreenshotBroadcastReceiver;
import com.oculus.panelapp.bugreporter.common.BugCategory;
import com.oculus.panelapp.bugreporter.common.BugType;
import com.oculus.panelapp.bugreporter.util.BugReporterUtil;
import com.oculus.panelapp.bugreporter.util.FileUtil;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.PackageUtil;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.TypeIntrinsics;
import kotlin.text.Regex;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DescriptionViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public final class DescriptionViewModel extends BaseObservable {

    @NotNull
    private static final String PACKAGE_SERVICE_NAME_DELIMITER = "/";

    @NotNull
    private static final String UKNOWN_APP_NAME = "Unknown";

    @NotNull
    private BugCategory bugCategory;

    @NotNull
    private final BugReporterUtil bugReporterUtil;

    @NotNull
    private BugType bugType;

    @NotNull
    private final Context context;

    @NotNull
    private String descriptionText;

    @Nullable
    private ArrayList<BugCategory> dropdownItems;
    private boolean includeScreenshot;
    private boolean includeVideoBuffer;
    private boolean includeVrs;

    @Nullable
    private Map<BugCategory, String> labelMap;

    @NotNull
    private final BugReporterPanelApp panelApp;

    @Nullable
    private Uri preselectedPhoto;

    @Nullable
    private Bitmap screenshotBitmap;

    @NotNull
    private String sourceAppName;
    private boolean textOptional;

    @NotNull
    private ArrayList<Runnable> videoBufferPreviewListeners;

    @Nullable
    private Uri videoBufferUri;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(DescriptionViewModel.class);

    /* compiled from: DescriptionViewModel.kt */
    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[DeviceType.values().length];
            try {
                iArr[DeviceType.Pacific.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[DeviceType.Monterey.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[DeviceType.Hollywood.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[DeviceType.Seacliff.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @JvmStatic
    @VisibleForTesting
    @Nullable
    public static final Bitmap initializeScreenshot(@Nullable Runnable runnable) {
        return Companion.initializeScreenshot(runnable);
    }

    public DescriptionViewModel(@NotNull Context context, @NotNull BugReporterUtil bugReporterUtil, @NotNull BugReporterPanelApp panelApp) {
        BugCategory immersiveAppCategory;
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(bugReporterUtil, "bugReporterUtil");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.bugReporterUtil = bugReporterUtil;
        this.panelApp = panelApp;
        this.sourceAppName = "";
        this.bugCategory = BugCategory.SELECT_CATEGORY;
        this.bugType = BugType.SELECT_TYPE;
        boolean z = true;
        this.includeScreenshot = true;
        this.includeVrs = true;
        this.descriptionText = "";
        String sourceApp = this.bugReporterUtil.getSourceApp();
        String activeComponent = this.bugReporterUtil.getActiveComponent();
        String str = sourceApp;
        if (!(str == null || str.length() == 0) && !PackageUtil.isShellApp(sourceApp)) {
            setSourceAppName(sourceApp);
            App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(this.context, sourceApp);
            if (application_BLOCKING != null && application_BLOCKING.isPWA) {
                immersiveAppCategory = BugCategory.PWA;
            } else {
                immersiveAppCategory = BugCategory.Companion.getImmersiveAppCategory(sourceApp);
            }
            setBugCategory(immersiveAppCategory);
        } else {
            String str2 = activeComponent;
            if (((String[]) new Regex(PACKAGE_SERVICE_NAME_DELIMITER).split(str2, 0).toArray(new String[0])).length >= 2) {
                String str3 = ((String[]) new Regex(PACKAGE_SERVICE_NAME_DELIMITER).split(str2, 0).toArray(new String[0]))[0];
                String str4 = ((String[]) new Regex(PACKAGE_SERVICE_NAME_DELIMITER).split(str2, 0).toArray(new String[0]))[1];
                App application_BLOCKING2 = LibraryApiUtil.getApplication_BLOCKING(this.context, str3);
                if (application_BLOCKING2 != null && application_BLOCKING2.isPWA) {
                    setBugCategory(BugCategory.PWA);
                    setSourceAppName(str3);
                } else {
                    setBugCategory(BugCategory.Companion.fromActiveComponent(str3, str4, this.panelApp));
                }
            }
        }
        String preselectedPhoto = Uri.decode(this.bugReporterUtil.getPreselectedPhoto());
        String str5 = preselectedPhoto;
        if (str5 != null && str5.length() != 0) {
            z = false;
        }
        if (!z) {
            Intrinsics.checkNotNullExpressionValue(preselectedPhoto, "preselectedPhoto");
            this.preselectedPhoto = FileUtil.validateUri(preselectedPhoto);
        }
        this.screenshotBitmap = Companion.initializeScreenshot(new Runnable() { // from class: com.oculus.panelapp.bugreporter.DescriptionViewModel$screenshotListener$1
            @Override // java.lang.Runnable
            public final void run() {
                this.this$0.setScreenshotBitmap(BugReporterScreenshotBroadcastReceiver.Companion.getScreenshot());
                this.this$0.notifyPropertyChanged(BR.screenshot);
            }
        });
        this.videoBufferPreviewListeners = new ArrayList<>();
        BugReporterScreenshotBroadcastReceiver.Companion.addVideoBufferListener(new Runnable() { // from class: com.oculus.panelapp.bugreporter.DescriptionViewModel$videoBufferListener$1
            @Override // java.lang.Runnable
            public final void run() {
                String videoBufferUriString = BugReporterScreenshotBroadcastReceiver.Companion.getVideoBufferUriString();
                Log.d(DescriptionViewModel.TAG, "videoBuffer uri: " + videoBufferUriString);
                if (videoBufferUriString != null) {
                    this.this$0.setVideoBufferUri(SecureUriParser.parseEncodedRFC2396(videoBufferUriString));
                    this.this$0.notifyPropertyChanged(BR.videoBufferAvailable);
                    if (this.this$0.videoBufferPreviewListeners.isEmpty()) {
                        return;
                    }
                    this.this$0.bugReporterUtil.executeVideoBufferPreviewListener((Runnable) this.this$0.videoBufferPreviewListeners.get(0));
                    this.this$0.videoBufferPreviewListeners.remove(0);
                }
            }
        });
    }

    @Nullable
    public final Bitmap getScreenshotBitmap() {
        return this.screenshotBitmap;
    }

    public final void setScreenshotBitmap(@Nullable Bitmap bitmap) {
        this.screenshotBitmap = bitmap;
    }

    private final void setSourceAppName(String str) {
        String safeApplicationName_BLOCKING = LibraryApiUtil.getSafeApplicationName_BLOCKING(this.context, str);
        Intrinsics.checkNotNullExpressionValue(safeApplicationName_BLOCKING, "getSafeApplicationName_BLOCKING(context, value)");
        this.sourceAppName = safeApplicationName_BLOCKING;
        if (Intrinsics.areEqual(UKNOWN_APP_NAME, this.sourceAppName)) {
            this.sourceAppName = str;
        }
    }

    @Bindable
    @NotNull
    public final BugCategory getBugCategory() {
        return this.bugCategory;
    }

    public final void setBugCategory(@NotNull BugCategory category) {
        Intrinsics.checkNotNullParameter(category, "category");
        this.bugCategory = category;
        String defaultDescription = category.getDefaultDescription();
        setTextOptional(!(defaultDescription == null || defaultDescription.length() == 0));
        notifyPropertyChanged(BR.bugCategory);
    }

    @Bindable
    public final boolean getTextOptional() {
        return this.textOptional;
    }

    public final void setTextOptional(boolean z) {
        this.textOptional = z;
        notifyPropertyChanged(BR.textOptional);
    }

    @Bindable
    @NotNull
    public final BugType getBugType() {
        return this.bugType;
    }

    public final void setBugType(@NotNull BugType type) {
        Intrinsics.checkNotNullParameter(type, "type");
        this.bugType = type;
        notifyPropertyChanged(BR.bugType);
    }

    @Bindable
    public final boolean getIncludeScreenshot() {
        return this.includeScreenshot && !getHasPreselectedPhoto();
    }

    public final void setIncludeScreenshot(boolean z) {
        if (this.includeScreenshot != z) {
            this.includeScreenshot = z;
            notifyPropertyChanged(BR.includeScreenshot);
        }
    }

    @Bindable
    public final boolean getIncludeVrs() {
        return isVrsAvailable() && this.includeVrs;
    }

    public final void setIncludeVrs(boolean z) {
        if (this.includeVrs != z) {
            this.includeVrs = z;
            notifyPropertyChanged(BR.includeVrs);
        }
    }

    @Bindable
    @NotNull
    public final String getDescriptionText() {
        return this.descriptionText;
    }

    public final void setDescriptionText(@NotNull String value) {
        Intrinsics.checkNotNullParameter(value, "value");
        if (Intrinsics.areEqual(this.descriptionText, value)) {
            return;
        }
        this.descriptionText = value;
        notifyPropertyChanged(BR.descriptionText);
    }

    @Nullable
    public final Uri getPreselectedPhoto() {
        return this.preselectedPhoto;
    }

    public final void setPreselectedPhoto(@Nullable Uri uri) {
        this.preselectedPhoto = uri;
    }

    @Nullable
    public final Uri getVideoBufferUri() {
        return this.videoBufferUri;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setVideoBufferUri(Uri uri) {
        this.videoBufferUri = uri;
    }

    @Bindable
    public final boolean getIncludeVideoBuffer() {
        return this.includeVideoBuffer;
    }

    public final void setIncludeVideoBuffer(boolean z) {
        if (this.includeVideoBuffer != z) {
            this.includeVideoBuffer = z;
            notifyPropertyChanged(BR.includeVideoBuffer);
        }
    }

    @NotNull
    public final List<BugCategory> getBugCategoryDropdownItems() {
        ArrayList<BugCategory> arrayList;
        ArrayList<BugCategory> arrayList2;
        if (this.dropdownItems == null) {
            boolean z = true;
            this.dropdownItems = BugCategory.Companion.getEnabledValues(!this.bugReporterUtil.isPublicUser(), this.context, this.panelApp);
            String str = this.sourceAppName;
            if (str != null && str.length() != 0) {
                z = false;
            }
            if (z) {
                ArrayList<BugCategory> arrayList3 = this.dropdownItems;
                if (arrayList3 != null) {
                    arrayList3.remove(BugCategory.THIRD_PARTY);
                }
                ArrayList<BugCategory> arrayList4 = this.dropdownItems;
                if (arrayList4 != null) {
                    arrayList4.remove(BugCategory.PWA);
                }
            } else {
                if (this.bugCategory != BugCategory.PWA && (arrayList2 = this.dropdownItems) != null) {
                    arrayList2.remove(BugCategory.PWA);
                }
                if (this.bugCategory != BugCategory.THIRD_PARTY && (arrayList = this.dropdownItems) != null) {
                    arrayList.remove(BugCategory.THIRD_PARTY);
                }
            }
        }
        ArrayList<BugCategory> arrayList5 = this.dropdownItems;
        Intrinsics.checkNotNull(arrayList5, "null cannot be cast to non-null type java.util.ArrayList<com.oculus.panelapp.bugreporter.common.BugCategory>");
        return arrayList5;
    }

    @NotNull
    public final Map<BugCategory, String> getBugCategoryDropdownLabelMap() {
        Map<BugCategory, String> map;
        if (this.labelMap == null) {
            this.labelMap = new HashMap();
            boolean z = true;
            Iterator<BugCategory> it = BugCategory.Companion.getEnabledValues(!this.bugReporterUtil.isPublicUser(), this.context, this.panelApp).iterator();
            while (it.hasNext()) {
                BugCategory category = it.next();
                Map<BugCategory, String> map2 = this.labelMap;
                if (map2 != null) {
                    Intrinsics.checkNotNullExpressionValue(category, "category");
                    map2.put(category, this.context.getResources().getString(category.getLabelId()));
                }
            }
            String str = this.sourceAppName;
            if (str != null && str.length() != 0) {
                z = false;
            }
            if (!z && (map = this.labelMap) != null) {
                map.replace(this.bugCategory, this.sourceAppName);
            }
        }
        Map<BugCategory, String> map3 = this.labelMap;
        Intrinsics.checkNotNull(map3, "null cannot be cast to non-null type kotlin.collections.MutableMap<com.oculus.panelapp.bugreporter.common.BugCategory, kotlin.String>");
        return TypeIntrinsics.asMutableMap(map3);
    }

    @Bindable
    @Nullable
    public final Drawable getScreenshot() {
        if (this.screenshotBitmap != null) {
            return new BitmapDrawable(this.context.getResources(), this.screenshotBitmap);
        }
        return null;
    }

    public final boolean isControlBarEnabled() {
        return this.panelApp.getIsControlBarEnabled();
    }

    @Bindable
    public final boolean isVideoBufferAvailable() {
        return this.videoBufferUri != null;
    }

    @Bindable
    public final boolean isVideoBufferAllowed() {
        return BugReporterUtil.Companion.isVideoBufferAllowed(this.context);
    }

    @Bindable
    public final boolean getContinueButtonEnabled() {
        if (this.bugCategory != BugCategory.SELECT_CATEGORY && this.bugType != BugType.SELECT_TYPE) {
            if (!(this.descriptionText.length() == 0)) {
                return true;
            }
            if (this.textOptional && !this.bugReporterUtil.isPublicUser()) {
                return true;
            }
        }
        return false;
    }

    @Bindable
    public final boolean isVrsAvailable() {
        return this.bugReporterUtil.isVRSRecordingAvailable();
    }

    @Bindable
    public final boolean isVRSRewindEnabled() {
        return this.bugReporterUtil.isVRSRewindEnabled();
    }

    @Bindable
    public final int getContinueButtonText() {
        return shouldSkipToSubmit() ? R.string.bug_report_submit_button : R.string.bug_report_continue_button;
    }

    public final boolean shouldSkipToSubmit() {
        return this.bugReporterUtil.isPublicUser() && !this.bugReporterUtil.getMediaViewModel().hasMediaFiles();
    }

    @Bindable
    public final boolean getHasPreselectedPhoto() {
        return this.preselectedPhoto != null;
    }

    public final void setVideoBufferPreviewListener(@Nullable Runnable runnable) {
        if (this.videoBufferPreviewListeners == null) {
            this.videoBufferPreviewListeners = new ArrayList<>();
        }
        if (runnable != null) {
            this.videoBufferPreviewListeners.add(0, runnable);
        }
    }

    @NotNull
    public final String getDeviceTypeId() {
        DeviceType deviceTypeCurrent = DeviceType.current();
        int i = deviceTypeCurrent == null ? -1 : WhenMappings.$EnumSwitchMapping$0[deviceTypeCurrent.ordinal()];
        return i != 1 ? i != 2 ? i != 3 ? i != 4 ? "0" : "593695531624947" : "270477034051058" : "352329641924179" : "1613889191997666";
    }

    /* compiled from: DescriptionViewModel.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        @VisibleForTesting
        @Nullable
        public final Bitmap initializeScreenshot(@Nullable Runnable runnable) {
            Bitmap screenshot = BugReporterScreenshotBroadcastReceiver.Companion.getScreenshot();
            if (screenshot == null) {
                BugReporterScreenshotBroadcastReceiver.Companion.addScreenshotListener(runnable);
            } else {
                BugReporterScreenshotBroadcastReceiver.Companion.clearScreenshot();
            }
            return screenshot;
        }
    }
}
