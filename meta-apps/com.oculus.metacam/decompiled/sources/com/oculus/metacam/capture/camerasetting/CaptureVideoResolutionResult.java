package com.oculus.metacam.capture.camerasetting;

import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.ErrorReporter;
import com.facebook.androidinternals.android.os.SystemPropertiesInternal;
import com.oculus.metacam.capture.camerasetting.AdvancedCameraSettingResult;
import com.oculus.metacam.common.preferencestore.PreferenceStoreManager;
import java.util.ArrayList;
import java.util.Iterator;
import kotlin.Lazy;
import kotlin.LazyKt__LazyJVMKt;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt__CollectionsJVMKt;
import kotlin.collections.CollectionsKt__IterablesKt;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntRange;
import kotlin.ranges.RangesKt___RangesKt;
import kotlin.sequences.Sequence;
import kotlin.sequences.SequencesKt___SequencesKt$asIterable$$inlined$Iterable$1;
import kotlin.text.StringsKt__StringsKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class CaptureVideoResolutionResult extends AdvancedCameraSettingResult {

    @NotNull
    public final Lazy captureDebugHeight$delegate;

    @NotNull
    public final Lazy captureDebugWidth$delegate;
    public float fovAdjustment;
    public final int heightIndex = 1;

    @NotNull
    public String heightSource;

    @NotNull
    public final Lazy prefStoreResolutionSetting$delegate;
    public int videoHeight;
    public int videoWidth;
    public final int widthIndex;

    @NotNull
    public String widthSource;

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public static final String CAPTURE_VIDEO_RESOLUTION_KEY = "capture_video_resolution";

    @NotNull
    public static final String DEBUG_CAPTURE_VIDEO_WIDTH_KEY = "debug.oculus.capture.width";

    @NotNull
    public static final String DEBUG_CAPTURE_VIDEO_HEIGHT_KEY = "debug.oculus.capture.height";
    public static final int DEFAULT_CAPTURE_TO_DISK_RES = ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE;

    @Metadata
    public static final class Companion {
    }

    public CaptureVideoResolutionResult() {
        int hashCode;
        int i = DEFAULT_CAPTURE_TO_DISK_RES;
        this.videoWidth = i;
        this.videoHeight = i;
        String value = AdvancedCameraSettingResult.SOURCE.DEFAULT_SOURCE.getValue();
        this.widthSource = value;
        this.heightSource = value;
        this.captureDebugWidth$delegate = LazyKt__LazyJVMKt.lazy(new Function0<Integer>() { // from class: com.oculus.metacam.capture.camerasetting.CaptureVideoResolutionResult$captureDebugWidth$2
            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Integer invoke() {
                return Integer.valueOf((int) SystemPropertiesInternal.getLong(CaptureVideoResolutionResult.DEBUG_CAPTURE_VIDEO_WIDTH_KEY, -1L));
            }
        });
        this.captureDebugHeight$delegate = LazyKt__LazyJVMKt.lazy(new Function0<Integer>() { // from class: com.oculus.metacam.capture.camerasetting.CaptureVideoResolutionResult$captureDebugHeight$2
            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Integer invoke() {
                return Integer.valueOf((int) SystemPropertiesInternal.getLong(CaptureVideoResolutionResult.DEBUG_CAPTURE_VIDEO_HEIGHT_KEY, -1L));
            }
        });
        this.prefStoreResolutionSetting$delegate = LazyKt__LazyJVMKt.lazy(new Function0<String>() { // from class: com.oculus.metacam.capture.camerasetting.CaptureVideoResolutionResult$prefStoreResolutionSetting$2
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ String invoke() {
                return CaptureVideoResolutionResult.this.getPrefStoreValue();
            }
        });
        if (getCaptureSettingsEnabled()) {
            String prefStoreResolutionSetting = getPrefStoreResolutionSetting();
            float f = 0.0f;
            if (prefStoreResolutionSetting != null && (hashCode = prefStoreResolutionSetting.hashCode()) != -1941073958 && (hashCode == -1025527127 ? prefStoreResolutionSetting.equals("1080:1920") : hashCode == 744800747 && prefStoreResolutionSetting.equals("1920:1080"))) {
                f = 6.0f;
            }
            this.fovAdjustment = f;
        }
        this.videoWidth = setVideoResolution(getCaptureDebugWidth(), this.widthIndex);
        this.videoHeight = setVideoResolution(getCaptureDebugHeight(), this.heightIndex);
        this.widthSource = setSource(getCaptureDebugWidth(), getPrefStoreResolutionSetting());
        String source = setSource(getCaptureDebugHeight(), getPrefStoreResolutionSetting());
        this.heightSource = source;
        logD("Capture video resolution with width %d from %s, video height %d from %s. fovAdjustment is %f", Integer.valueOf(this.videoWidth), this.widthSource, Integer.valueOf(this.videoHeight), source, Float.valueOf(this.fovAdjustment));
    }

    private final int getCaptureDebugHeight() {
        return ((Number) this.captureDebugHeight$delegate.getValue()).intValue();
    }

    private final int getCaptureDebugWidth() {
        return ((Number) this.captureDebugWidth$delegate.getValue()).intValue();
    }

    private final String getPrefStoreResolutionSetting() {
        return (String) this.prefStoreResolutionSetting$delegate.getValue();
    }

    @VisibleForTesting
    @Nullable
    public final String getPrefStoreValue() {
        String str = (String) PreferenceStoreManager.INSTANCE.readValue(CAPTURE_VIDEO_RESOLUTION_KEY, String.class);
        if (str != null) {
            return str;
        }
        logD("Unable to get video resolution setting from preference store", new Object[0]);
        return null;
    }

    private final String setSource(int i, String str) {
        String value;
        if (i > 0) {
            return AdvancedCameraSettingResult.SOURCE.DEBUG_SOURCE.getValue();
        }
        if (!getCaptureSettingsEnabled()) {
            return AdvancedCameraSettingResult.SOURCE.DEFAULT_SOURCE.getValue();
        }
        if (str != null && (value = AdvancedCameraSettingResult.SOURCE.SETTINGS_SOURCE.getValue()) != null) {
            return value;
        }
        return AdvancedCameraSettingResult.SOURCE.DEFAULT_SOURCE.getValue();
    }

    private final int setVideoResolution(int i, int i2) {
        ArrayList arrayList;
        String str;
        if (i <= 0) {
            if (getCaptureSettingsEnabled()) {
                String prefStoreResolutionSetting = getPrefStoreResolutionSetting();
                if (prefStoreResolutionSetting != null) {
                    String str2 = prefStoreResolutionSetting;
                    String[] strArr = {":"};
                    Intrinsics.$WrCheckParameter_V1_4(str2, 0);
                    if (1 == 1) {
                        String str3 = strArr[0];
                        if (!(str3.length() == 0)) {
                            StringsKt__StringsKt.requireNonNegativeLimit(0);
                            int i3 = 0;
                            int indexOf = StringsKt__StringsKt.indexOf(str2, str3, 0, false);
                            if (indexOf != -1 && 0 != 1) {
                                boolean z = 0 > 0;
                                ArrayList arrayList2 = new ArrayList(z ? RangesKt___RangesKt.coerceAtMost(0, 10) : 10);
                                do {
                                    arrayList2.add(str2.subSequence(i3, indexOf).toString());
                                    i3 = str3.length() + indexOf;
                                    if (z && arrayList2.size() == 0 - 1) {
                                        break;
                                    }
                                    indexOf = StringsKt__StringsKt.indexOf(str2, str3, i3, false);
                                } while (indexOf != -1);
                                arrayList2.add(str2.subSequence(i3, str2.length()).toString());
                                arrayList = arrayList2;
                            } else {
                                arrayList = CollectionsKt__CollectionsJVMKt.listOf(str2.toString());
                            }
                            if (arrayList != null && (str = (String) arrayList.get(i2)) != null) {
                                return Integer.parseInt(str);
                            }
                        }
                    }
                    Sequence rangesDelimitedBy$StringsKt__StringsKt$default = StringsKt__StringsKt.rangesDelimitedBy$StringsKt__StringsKt$default(str2, strArr, 0, false, 0, 2, null);
                    Intrinsics.$WrCheckParameter_V1_4(rangesDelimitedBy$StringsKt__StringsKt$default, 0);
                    SequencesKt___SequencesKt$asIterable$$inlined$Iterable$1 sequencesKt___SequencesKt$asIterable$$inlined$Iterable$1 = new SequencesKt___SequencesKt$asIterable$$inlined$Iterable$1(rangesDelimitedBy$StringsKt__StringsKt$default);
                    ArrayList arrayList3 = new ArrayList(CollectionsKt__IterablesKt.collectionSizeOrDefault(sequencesKt___SequencesKt$asIterable$$inlined$Iterable$1, 10));
                    Iterator<T> it = sequencesKt___SequencesKt$asIterable$$inlined$Iterable$1.iterator();
                    while (it.hasNext()) {
                        arrayList3.add(StringsKt__StringsKt.substring(str2, (IntRange) it.next()));
                    }
                    arrayList = arrayList3;
                    if (arrayList != null) {
                        return Integer.parseInt(str);
                    }
                }
                return DEFAULT_CAPTURE_TO_DISK_RES;
            }
            return DEFAULT_CAPTURE_TO_DISK_RES;
        }
        return i;
    }
}
