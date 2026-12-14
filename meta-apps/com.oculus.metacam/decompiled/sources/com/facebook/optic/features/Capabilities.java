package com.facebook.optic.features;

import com.facebook.infer.annotation.Nullsafe;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class Capabilities {
    public static final CapabilityKey<Integer> MAX_NUM_DETECTED_FACES = new CapabilityKey<>(0);
    public static final CapabilityKey<Integer> MAX_NUM_FOCUS_AREAS = new CapabilityKey<>(1);
    public static final CapabilityKey<Integer> MAX_NUM_METERING_AREAS = new CapabilityKey<>(2);
    public static final CapabilityKey<Integer> MAX_ZOOM = new CapabilityKey<>(3);
    public static final CapabilityKey<Integer> MIN_ZOOM = new CapabilityKey<>(4);
    public static final CapabilityKey<Float> MIN_ZOOM_RATIO = new CapabilityKey<>(6);
    public static final CapabilityKey<Float> MAX_ZOOM_RATIO = new CapabilityKey<>(5);
    public static final CapabilityKey<Integer> MIN_EXPOSURE_COMPENSATION = new CapabilityKey<>(7);
    public static final CapabilityKey<Integer> MAX_EXPOSURE_COMPENSATION = new CapabilityKey<>(8);
    public static final CapabilityKey<Integer> DEFAULT_ISO = new CapabilityKey<>(9);
    public static final CapabilityKey<Float> EXPOSURE_COMPENSATION_STEP = new CapabilityKey<>(10);
    public static final CapabilityKey<Boolean> IS_AUTO_EXPOSURE_LOCK_SUPPORTED = new CapabilityKey<>(11);
    public static final CapabilityKey<Boolean> IS_AUTO_WHITE_BALANCE_LOCK_SUPPORTED = new CapabilityKey<>(12);
    public static final CapabilityKey<Boolean> IS_SMOOTH_ZOOM_SUPPORTED = new CapabilityKey<>(13);
    public static final CapabilityKey<Boolean> IS_VIDEO_SNAPSHOT_SUPPORTED = new CapabilityKey<>(14);
    public static final CapabilityKey<Boolean> IS_VIDEO_STABILIZATION_SUPPORTED = new CapabilityKey<>(15);
    public static final CapabilityKey<Boolean> IS_PREVIEW_STABILIZATION_SUPPORTED = new CapabilityKey<>(78);
    public static final CapabilityKey<Boolean> IS_OPTICAL_STABILIZATION_SUPPORTED = new CapabilityKey<>(16);
    public static final CapabilityKey<Boolean> IS_ZOOM_SUPPORTED = new CapabilityKey<>(17);
    public static final CapabilityKey<Boolean> IS_ZOOM_EASING_SUPPORTED = new CapabilityKey<>(18);
    public static final CapabilityKey<Boolean> IS_TORCH_MODE_SUPPORTED = new CapabilityKey<>(19);
    public static final CapabilityKey<Boolean> IS_AUTO_FOCUS_SUPPORTED = new CapabilityKey<>(20);
    public static final CapabilityKey<Boolean> IS_SPOT_METERING_SUPPORTED = new CapabilityKey<>(21);
    public static final CapabilityKey<Boolean> IS_SPOT_FOCUS_SUPPORTED = new CapabilityKey<>(22);
    public static final CapabilityKey<Boolean> IS_HDR_SCENE_MODE_SUPPORTED = new CapabilityKey<>(23);
    public static final CapabilityKey<Boolean> IS_FACE_DETECTION_SUPPORTED = new CapabilityKey<>(24);
    public static final CapabilityKey<Boolean> IS_EXPOSURE_COMPENSATION_SUPPORTED = new CapabilityKey<>(25);
    public static final CapabilityKey<Boolean> IS_EXPOSURE_TIME_SUPPORTED = new CapabilityKey<>(57);
    public static final CapabilityKey<Boolean> IS_ISO_VALUES_SUPPORTED = new CapabilityKey<>(56);
    public static final CapabilityKey<Boolean> IS_ISO_RANGE_SUPPORTED = new CapabilityKey<>(61);
    public static final CapabilityKey<Boolean> IS_APERTURE_SUPPORTED = new CapabilityKey<>(59);
    public static final CapabilityKey<Boolean> IS_COLOR_CORRECTION_MODE_SUPPORTED = new CapabilityKey<>(60);
    public static final CapabilityKey<Boolean> IS_MIN_AND_MAX_FOCUS_POINT_SUPPORTED = new CapabilityKey<>(26);
    public static final CapabilityKey<Boolean> IS_INTRINSIC_CALIBRATION_SUPPORTED = new CapabilityKey<>(27);
    public static final CapabilityKey<Boolean> IS_FRAME_READOUT_TIME_SUPPORTED = new CapabilityKey<>(28);
    public static final CapabilityKey<Boolean> IS_FRAME_METADATA_SUPPORTED = new CapabilityKey<>(29);
    public static final CapabilityKey<Boolean> IS_AR_CORE_SUPPORTED = new CapabilityKey<>(30);
    public static final CapabilityKey<Boolean> AR_CORE_CAMERA_CONFIG_SETTINGS_MAP = new CapabilityKey<>(62);
    public static final CapabilityKey<Boolean> IS_REALTIME_TIMESTAMP_SUPPORTED = new CapabilityKey<>(31);
    public static final CapabilityKey<Boolean> IS_NOISE_REDUCTION_MODE_FAST_SUPPORTED = new CapabilityKey<>(32);
    public static final CapabilityKey<Boolean> IS_NOISE_REDUCTION_MODE_HIGH_QUALITY_SUPPORTED = new CapabilityKey<>(33);
    public static final CapabilityKey<Boolean> REQUIRES_FRAME_RATE_NORMALIZATION = new CapabilityKey<>(34);
    public static final CapabilityKey<List<Integer>> SUPPORTED_PREVIEW_FRAME_RATES = new CapabilityKey<>(35);
    public static final CapabilityKey<List<Float>> ZOOM_RATIOS = new CapabilityKey<>(36);
    public static final CapabilityKey<List<Float>> WIDE_ZOOM_RATIOS = new CapabilityKey<>(37);
    public static final CapabilityKey<List<Integer>> SUPPORTED_FOCUS_MODES = new CapabilityKey<>(38);
    public static final CapabilityKey<List<Integer>> SUPPORTED_ANTIBANDING = new CapabilityKey<>(39);
    public static final CapabilityKey<List<Integer>> SUPPORTED_COLOR_EFFECTS = new CapabilityKey<>(40);
    public static final CapabilityKey<List<Integer>> SUPPORTED_FLASH_MODES = new CapabilityKey<>(41);
    public static final CapabilityKey<List<Integer>> SUPPORTED_PICTURE_FORMATS = new CapabilityKey<>(42);
    public static final CapabilityKey<List<Integer>> SUPPORTED_SCENE_MODES = new CapabilityKey<>(43);
    public static final CapabilityKey<List<Integer>> SUPPORTED_PREVIEW_FORMATS = new CapabilityKey<>(44);
    public static final CapabilityKey<List<Integer>> SUPPORTED_WHITE_BALANCE = new CapabilityKey<>(45);
    public static final CapabilityKey<List<Integer>> SUPPORTED_ISO_VALUES = new CapabilityKey<>(46);
    public static final CapabilityKey<List<Float>> CAMERA_INTRINSIC_CALIBRATION = new CapabilityKey<>(47);
    public static final CapabilityKey<List<Object>> SUPPORTED_JPEG_THUMBNAIL_SIZES = new CapabilityKey<>(48);
    public static final CapabilityKey<List<Object>> SUPPORTED_PICTURE_SIZES = new CapabilityKey<>(49);
    public static final CapabilityKey<List<Object>> SUPPORTED_RAW_SENSOR_SIZES = new CapabilityKey<>(63);
    public static final CapabilityKey<List<Object>> SUPPORTED_RAW10_SIZES = new CapabilityKey<>(64);
    public static final CapabilityKey<List<Object>> SUPPORTED_PREVIEW_SIZES = new CapabilityKey<>(50);
    public static final CapabilityKey<List<Object>> SUPPORTED_VIDEO_SIZES = new CapabilityKey<>(51);
    public static final CapabilityKey<List<Object>> SUPPORTED_CPU_FRAME_SIZES = new CapabilityKey<>(52);
    public static final CapabilityKey<List<int[]>> SUPPORTED_PREVIEW_FPS_RANGE = new CapabilityKey<>(53);
    public static final CapabilityKey<String> DEFAULT_ISO_VALUE = new CapabilityKey<>(54);
    public static final CapabilityKey<List<Long>> SUPPORTED_EXPOSURE_TIME_RANGE = new CapabilityKey<>(55);
    public static final CapabilityKey<List<Float>> SUPPORTED_APERTURE_VALUES = new CapabilityKey<>(58);
    public static final CapabilityKey<Boolean> IS_TONE_MAP_MODE_HIGH_QUALITY_SUPPORTED = new CapabilityKey<>(65);
    public static final CapabilityKey<Boolean> IS_LOGICAL_CAMERA_SUPPORTED = new CapabilityKey<>(66);
    public static final CapabilityKey<Boolean> IS_AUTO_FOCUS_STATES_SUPPORTED = new CapabilityKey<>(67);
    public static final CapabilityKey<Boolean> IS_CUSTOM_CAPTURE_PARAMETERS_SUPPORTED = new CapabilityKey<>(68);
    public static final CapabilityKey<Boolean> IS_AE_OFF_SUPPORTED = new CapabilityKey<>(69);
    public static final CapabilityKey<Boolean> IS_LENS_FOCUS_DISTANCE_SUPPORTED = new CapabilityKey<>(70);
    public static final CapabilityKey<Boolean> IS_YUV_CAPTURE_SUPPORTED = new CapabilityKey<>(71);
    public static final CapabilityKey<Boolean> IS_HDR_BRACKETING_SUPPORTED = new CapabilityKey<>(72);
    public static final CapabilityKey<Boolean> IS_FLIP_SUPPORTED = new CapabilityKey<>(73);
    public static final CapabilityKey<List<Float>> SENSOR_INFO_PHYSICAL_SIZE = new CapabilityKey<>(74);
    public static final CapabilityKey<Object> SENSOR_INFO_RESOLUTION = new CapabilityKey<>(75);
    public static final CapabilityKey<Integer> SENSOR_INFO_WHITE_LEVEL = new CapabilityKey<>(76);
    public static final CapabilityKey<Boolean> IS_LIGHTING_DETECTION_SUPPORTED = new CapabilityKey<>(77);
    public static final CapabilityKey<Boolean> IS_CONTROL_AF_MODE_AUTO_SUPPORTED = new CapabilityKey<>(79);
    public static final CapabilityKey<Boolean> IS_CONTROL_AF_MODE_CONTINUOUS_PICTURE_SUPPORTED = new CapabilityKey<>(80);
    public static final CapabilityKey<Boolean> IS_CONTROL_AF_MODE_CONTINUOUS_VIDEO_SUPPORTED = new CapabilityKey<>(81);
    public static final CapabilityKey<Boolean> IS_CONTROL_AWB_MODE_AUTO_SUPPORTED = new CapabilityKey<>(82);
    public static final CapabilityKey<Boolean> IS_CAMERA_EXTENSION_AUTO_SUPPORTED = new CapabilityKey<>(83);
    public static final CapabilityKey<Boolean> IS_VIDEO_STREAM_CAPTURE_SUPPORTED = new CapabilityKey<>(84);
    public static final CapabilityKey<Boolean> IS_CAMERA_EXTENSION_NIGHT_SUPPORTED = new CapabilityKey<>(85);
    public static final CapabilityKey<Boolean> IS_LOW_LIGHT_DETECTION_SUPPORTED = new CapabilityKey<>(86);
    public static final Integer INVALID = -1;

    public static final class CapabilityKey<T> {
        public final int key;

        public CapabilityKey(int i) {
            this.key = i;
        }
    }

    public Capabilities() {
        throw null;
    }
}
