package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;
import com.facebook.common.statfs.StatFsHelper;
import com.facebook.secure.uriparser.RFC3986Utils;
import com.facebook.soloader.Elf32_Ehdr;
import com.facebook.soloader.Elf64_Ehdr;

/* loaded from: classes.dex */
public class Camera {
    public static final int ARENGINE_AVATAR_LOAD = 16333056;
    public static final int ARENGINE_AVATAR_RENDER_INIT = 16321199;
    public static final int ARENGINE_AVATAR_RENDER_UPDATE = 16327538;
    public static final int ARENGINE_AVATAR_SKELETON_INIT = 16320760;
    public static final int ARENGINE_AVATAR_SKELETON_UPDATE = 16331793;
    public static final int ARENGINE_AVATAR_UPDATE = 16329564;
    public static final int ARENGINE_EFFECT_CREATE = 16318494;
    public static final int ARENGINE_EFFECT_DOCUMENT_LOAD = 16318529;
    public static final int ARENGINE_EFFECT_LOAD = 16318495;
    public static final int ARENGINE_EFFECT_MIGRATE = 16318528;
    public static final int ARENGINE_EFFECT_UPDATE_AUDIO = 16318531;
    public static final int ARENGINE_EFFECT_UPDATE_SCENE = 16318532;
    public static final int ARENGINE_EFFECT_UPDATE_SCRIPT = 16318533;
    public static final int ARENGINE_GPU_TIME = 16318509;
    public static final int ARENGINE_MANIFEST_DESERIALIZE = 16318498;
    public static final int ARENGINE_MATERIAL_CREATE_SHADER_MODULES = 16334657;
    public static final int ARENGINE_REACTIVE_CONTEXT_CALL_JS_SUBSCRIPTIONS = 16318485;
    public static final int ARENGINE_REACTIVE_CONTEXT_REMOVE_SUBSCRIPTIONS = 16318486;
    public static final int ARENGINE_REACTIVE_CONTEXT_ROOT_COMPONENT_PERFORM = 16318484;
    public static final int ARENGINE_REACTIVE_CONTEXT_ROOT_COMPONENT_UPDATE = 16318483;
    public static final int ARENGINE_RENDERER_SUBMIT_SHAPE = 16323875;
    public static final int ARENGINE_RENDER_OPERATION = 16318469;
    public static final int ARENGINE_RENDER_SESSION_CREATE = 16318501;
    public static final int ARENGINE_SCRIPTING_MODULE_UPDATE = 16318480;
    public static final int ARENGINE_SCRIPT_DOCUMENT_CREATE = 16322870;
    public static final int ARENGINE_SCRIPT_EXECUTOR_CREATE = 16318490;
    public static final int ARENGINE_SHADOW_CASTING = 16327434;
    public static final int ARENGINE_TEXTURE_LOAD = 16318530;
    public static final int ARENGINE_TEXTURE_STORAGE_LOAD = 16318537;
    public static final int ARENGINE_VIEWPORT_CREATE = 16318500;
    public static final int ARENGINE_VIEWPORT_PRERENDER = 16318491;
    public static final int ARENGINE_VIEWPORT_RENDER = 16318492;
    public static final int ARENGINE_WAIT_FACETRACKER_RESULT = 16318505;
    public static final int ARENGINE_WAIT_FOR_DATA = 16318523;
    public static final int ARENGINE_WAIT_SEGMENTATION_RESULT = 16318507;
    public static final int ARENGINE_WAIT_WORLDTRACKER_RESULT = 16318506;
    public static final int ARFLOW_OPERATOR_RUN = 16322924;
    public static final int ARFLOW_RUN_DAG = 16326611;
    public static final int AR_INTERCEPT_ALLOC = 16318571;
    public static final int AR_RENDER_TIME = 16318520;
    public static final int AR_SERVICEHOST_PREPARE = 16318478;
    public static final int AR_SERVICE_CREATE = 16318477;
    public static final int AR_SERVICE_LOAD = 16318475;
    public static final int AR_SERVICE_POST_LOAD = 16340236;
    public static final int AR_SERVICE_RESET = 16318476;
    public static final int AR_SERVICE_SNAPSHOT = 16318503;
    public static final int AR_SERVICE_SNAPSHOT_ALL = 16318504;
    public static final int AR_SERVICE_TEMP_ANDROID_LOADMODEL = 16318489;
    public static final int AR_SERVICE_VIDEO_BUFFER_CONVERT = 16318497;
    public static final int AR_SESSION = 16321564;
    public static final int AR_SUBEFFECT_CREATE_FROM_EXTERNAL_FBID = 16333168;
    public static final int AR_SUBEFFECT_DESTROY = 16328085;
    public static final int AR_SUBEFFECT_DOWNLOAD = 16326896;
    public static final int AR_SUBEFFECT_FIRST_SYNC = 16326288;
    public static final int AR_SUBEFFECT_LOAD = 16333544;
    public static final int AR_SUBEFFECT_METADATA_DOWNLOAD = 16333080;
    public static final int AR_SUBEFFECT_SERVICES_LOAD = 16326877;
    public static final int AR_SYS_RESOURCE = 16323880;
    public static final int AR_XPLAT_AVG_RENDER_TIME = 16318549;
    public static final int AR_XPLAT_EFFECT_INITIALIZATION_TIME = 16318556;
    public static final int AR_XPLAT_FIRST_FRAME_RENDER_TIME = 16318550;
    public static final int BODY_TRACKING_CAFFE2 = 16318585;
    public static final int BODY_TRACKING_FRAME = 16318526;
    public static final int BODY_TRACKING_IMAGE_CONVERSION = 16318527;
    public static final int BODY_TRACKING_LOAD_MODEL = 16318582;
    public static final int BODY_TRACKING_NORMALIZE_BGRA_INPUT = 16318584;
    public static final int BODY_TRACKING_NORMALIZE_INPUT = 16318583;
    public static final int BODY_TRACKING_SINGLE_FRAME = 16318581;
    public static final int C2E_LOAD_MODEL = 16329181;
    public static final int C2E_PREDICTION = 16334709;
    public static final int C2E_SINGLE_FRAME = 16328318;
    public static final int CAMERA_SINGLE_EFFECT_RUN = 16318510;
    public static final int CAMERA_TIME_TO_RENDER_FILTER = 16329923;
    public static final int DATA_PROVIDER_UPDATE = 16318511;
    public static final int DEEP_EXPRESSION_TRACKER_CALCULATE_WEIGHTS = 16330158;
    public static final int DEEP_EXPRESSION_TRACKER_LOAD_MODEL = 16320378;
    public static final int EFFECT_EXTRACTION_TIME = 16318508;
    public static final int EFFECT_SESSION_START = 16320482;
    public static final int ENTRY_POINT_TO_CAMERA_PREVIEW = 16328060;
    public static final int FACEWAVE_LOAD_MODEL = 16333341;
    public static final int FACEWAVE_SINGLE_FRAME = 16326648;
    public static final int FACE_ACTIONS_CONVERT_IMAGE_FORMAT = 16324612;
    public static final int FACE_ACTIONS_INFERENCE = 16323836;
    public static final int FACE_ACTIONS_LOAD_MODEL = 16318559;
    public static final int FACE_ACTIONS_PLUGIN_WAIT_FOR_DATA = 16327499;
    public static final int FACE_ACTIONS_PROCESS_IMAGE_BUFFER = 16320969;
    public static final int FACE_ACTIONS_REFINE_BLENDSHAPES = 16318558;
    public static final int FACE_TRACKER_3D_INFERENCE = 16318472;
    public static final int FACE_TRACKER_ACQUIRE_TARGETS = 16318473;
    public static final int FACE_TRACKER_EXPRESSION_TRACKING_CALCULATE_WEIGHTS = 16318539;
    public static final int FACE_TRACKER_FACE_SESSION_ID_CALCULATE = 16318541;
    public static final int FACE_TRACKER_FACIAL_GESTURE_CLASSIFIER = 16318540;
    public static final int FACE_TRACKER_IRIS_3D_INFERENCE = 16318536;
    public static final int FACE_TRACKER_LOAD_MODELS = 16318474;
    public static final int FACE_TRACKER_MATCH_TEMPLATE = 16318512;
    public static final int FACE_TRACKER_NORMALIZE_IMAGE = 16318470;
    public static final int FACE_TRACKER_REAL_SCALE = 16318586;
    public static final int FACE_TRACKER_SINGLE_FRAME = 16318466;
    public static final int FACE_TRACKER_TRACK_IRIS = 16318535;
    public static final int FACE_TRACKER_TRACK_TARGETS = 16318471;
    public static final int FC_AR_RENDERING = 16322626;
    public static final int FIRST_FRAME_RENDER_TIME = 16332889;
    public static final int GAN_MODEL_INFERENCE = 16324350;
    public static final int GL_CONTEXTS_CREATED = 16318521;
    public static final int GL_CONTEXTS_MAX_ACTIVE = 16318522;
    public static final int HAIR_SEGMENTATION_CAFFE2 = 16318563;
    public static final int HAIR_SEGMENTATION_INIT = 16318561;
    public static final int HAIR_SEGMENTATION_LOAD_MODEL = 16318565;
    public static final int HAIR_SEGMENTATION_NORMALIZE = 16318562;
    public static final int HAIR_SEGMENTATION_NORMALIZEOUTPUT = 16318564;
    public static final int HAIR_SEGMENTATION_SINGLE_FRAME = 16318560;
    public static final int HAND_TRACKING_FRAME = 16318538;
    public static final int HAND_TRACKING_INIT = 16318567;
    public static final int HAND_TRACKING_LOAD_MODEL = 16318568;
    public static final int IG_CAMERA_WRITE_DEVICE_CAPABILITIES = 16326229;
    public static final int IMAGETRACKERADDPATTERN = 16318543;
    public static final int IMAGETRACKERDETERMINEPOSES = 16318544;
    public static final int IMAGETRACKERSYNCPROCESSFRAME = 16318551;
    public static final int INSTRUCTION_SERVICE_LOAD = 16318593;
    public static final int JSVM_INITIALIZE = 16332360;
    public static final int JSVM_SCRIPT_EXECUTE = 16322316;
    public static final int LANDMARK_AR_SINGLE_FRAME = 16319496;
    public static final int LIGHT_ESTIMATION_SINGLE_FRAME = 16325117;
    public static final int LINE_BASED_PLANE_TRACKER_ADD_PLANE = 16318575;
    public static final int LINE_BASED_PLANE_TRACKER_TRACK_PLANES = 16318576;
    public static final int MLTEXTURE_MODEL_INFERENCE = 16327171;
    public static final short MODULE_ID = 249;
    public static final int MOVING_TARGET_TRACKER_SINGLE_FRAME = 16318587;
    public static final int MULTICLASS_SEGMENTATION_LOAD_MODEL = 16328837;
    public static final int MULTICLASS_SEGMENTATION_MODELRUN = 16328274;
    public static final int MULTICLASS_SEGMENTATION_NORMALIZE = 16326529;
    public static final int MULTICLASS_SEGMENTATION_NORMALIZEOUTPUT = 16318580;
    public static final int MULTICLASS_SEGMENTATION_SINGLE_FRAME = 16331122;
    public static final int OPEN_ML_ASSIGN_PROCESS_IMAGE_RESULT = 16329444;
    public static final int OPEN_ML_CONVERT_INPUT_FORMAT = 16322236;
    public static final int OPEN_ML_GENERATE_ALL_MLTEXTURES = 16334297;
    public static final int OPEN_ML_GET_INFERENCE_AREA_FOR_TEXTURE = 16324899;
    public static final int OPEN_ML_LOAD_PYTORCH_MODEL = 16334336;
    public static final int OPEN_ML_PBP_PROCESS_IMAGE_BUFFER = 16320541;
    public static final int OPEN_ML_RUN_ALL_SV_DETECTORS = 16332760;
    public static final int OPEN_ML_SET_INFERENCE_AREA_FOR_TEXTURE = 16324737;
    public static final int OPEN_ML_TEXTURE_MODEL_PROCESSOR_CREATE_FINAL_OUTPUT_BUFFER = 16334702;
    public static final int OPEN_ML_TEXTURE_STITCH_MODEL_OUTPUT = 16331445;
    public static final int PERFORMANCE_TEST_LOAD_MODEL = 16322808;
    public static final int PERFORMANCE_TEST_MODELRUN = 16321709;
    public static final int PERFORMANCE_TEST_NORMALIZE = 16333273;
    public static final int PERFORMANCE_TEST_SINGLE_FRAME = 16329945;
    public static final int PERSISTENCE_SERVICE_LOAD = 16318594;
    public static final int PERSON_SEGMENTATION_CAFFE2 = 16318515;
    public static final int PERSON_SEGMENTATION_INIT = 16318513;
    public static final int PERSON_SEGMENTATION_LOAD_MODEL = 16318566;
    public static final int PERSON_SEGMENTATION_NORMALIZE = 16318514;
    public static final int PERSON_SEGMENTATION_NORMALIZEOUTPUT = 16318516;
    public static final int PERSON_SEGMENTATION_SINGLE_FRAME = 16318465;
    public static final int POPCORN_BENCHMARK_RUN = 16318573;
    public static final int POPCORN_BENCHMARK_RUN_BEFORE_TEARDOWN = 16318577;
    public static final int RECOGNITIONTRACKINGONRECOGNIZED = 16318546;
    public static final int RECOGNITIONTRACKINGSETLOCK = 16318547;
    public static final int RECOGNITIONTRACKINGSTEP = 16318545;
    public static final int REGION_TRACKER_SINGLE_FRAME = 16318572;
    public static final int SDK_BACKEND = 16323319;
    public static final int SPEED_SERVICE_LOAD = 16318592;
    public static final int STANDALONE_TRACKING_UPDATE_AND_TRACK_FRAME = 16318548;
    public static final int SV_BODY_TRACKING_INFERENCE_TIME = 16323627;
    public static final int SV_BODY_TRACKING_MODEL_LOAD = 16323609;
    public static final int SV_BODY_TRACKING_PER_FRAME_TIME = 16331351;
    public static final int SV_DETECTOR_CONTROLLER_PROCESS_INPUT_FRAME = 16329658;
    public static final int SV_DETECTOR_MODEL_PROCESSOR_PASS_LUMACHROMA = 16319647;
    public static final int SV_GAN_CROP_BB_IMAGE = 16328078;
    public static final int SV_GENERIC_INFERENCE = 16326809;
    public static final int SV_GENERIC_MODEL_LOAD = 16329324;
    public static final int SV_GENERIC_PER_FRAME_TIME = 16319930;
    public static final int SV_HAND_TRACKING_INFERENCE_TIME = 16325744;
    public static final int SV_HAND_TRACKING_MODEL_LOAD = 16327322;
    public static final int SV_HAND_TRACKING_PER_FRAME_TIME = 16328380;
    public static final int SV_TEXTURE_GENERATOR_PER_FRAME_TIME = 16330342;
    public static final int TARGETRECOGNITIONOCEAN = 16318518;
    public static final int TARGETRECOGNITIONQUERY = 16318519;
    public static final int TARGETRECOGNITIONXRAY = 16318517;
    public static final int TARGETRECOGNITIONXRAYMODELLOAD = 16318578;
    public static final int TARGET_TRACKER_SINGLE_FRAME = 16318579;
    public static final int TEST_SV_QPL = 16323020;
    public static final int UNIFIED_TARGET_TRACKER_SINGLE_FRAME = 16333847;
    public static final int VISUAL_SLAM_SINGLE_FRAME = 16318502;
    public static final int WEATHER_SERVICE_LOAD = 16318591;
    public static final int WOLF_FIRSTFRAME_RENDER = 16331781;
    public static final int WOLF_SLAM_INIT_TIME = 16322062;
    public static final int WOLRD_TRACKER_SLAM_HAS_GYRO = 16318525;
    public static final int WORLD_TRACKER_ADD_ANCHOR = 16318468;
    public static final int WORLD_TRACKER_ALGO_SINGLE_FRAME = 16334530;
    public static final int WORLD_TRACKER_ANCHOR_SINGLE_FRAME = 16331466;
    public static final int WORLD_TRACKER_CALCULATOR_FIRSTFRAME_RENDER = 16326469;
    public static final int WORLD_TRACKER_CALCULATOR_STEP = 16334710;
    public static final int WORLD_TRACKER_DETECTPLANE_SINGLE_FRAME = 16327859;
    public static final int WORLD_TRACKER_INPUTSYNC_PROCESSINPUT = 16326124;
    public static final int WORLD_TRACKER_SINGLE_FRAME = 16318467;
    public static final int WORLD_TRACKER_SLAM = 16318499;
    public static final int WORLD_TRACKER_SLAM_INIT_TIME = 16318524;
    public static final int WORLD_TRACKER_TRACK_POINT = 16319690;
    public static final int XRAY_MOBILE_RECOGNIZE = 16318534;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 30) {
            return "CAMERA_ARENGINE_EFFECT_CREATE";
        }
        if (moduleInternalMarkerId != 31) {
            switch (moduleInternalMarkerId) {
                case 1:
                    return "CAMERA_PERSON_SEGMENTATION_SINGLE_FRAME";
                case 2:
                    return "CAMERA_FACE_TRACKER_SINGLE_FRAME";
                case 3:
                    return "CAMERA_WORLD_TRACKER_SINGLE_FRAME";
                case 4:
                    return "CAMERA_WORLD_TRACKER_ADD_ANCHOR";
                case 5:
                    return "CAMERA_ARENGINE_RENDER_OPERATION";
                case 6:
                    return "CAMERA_FACE_TRACKER_NORMALIZE_IMAGE";
                case 7:
                    return "CAMERA_FACE_TRACKER_TRACK_TARGETS";
                case 8:
                    return "CAMERA_FACE_TRACKER_3D_INFERENCE";
                case 9:
                    return "CAMERA_FACE_TRACKER_ACQUIRE_TARGETS";
                case 10:
                    return "CAMERA_FACE_TRACKER_LOAD_MODELS";
                case 11:
                    return "CAMERA_AR_SERVICE_LOAD";
                case 12:
                    return "CAMERA_AR_SERVICE_RESET";
                case MotionEventCompat.AXIS_RY /* 13 */:
                    return "CAMERA_AR_SERVICE_CREATE";
                case MotionEventCompat.AXIS_RZ /* 14 */:
                    return "CAMERA_AR_SERVICEHOST_PREPARE";
                default:
                    switch (moduleInternalMarkerId) {
                        case 16:
                            return "CAMERA_ARENGINE_SCRIPTING_MODULE_UPDATE";
                        case 33:
                            return "CAMERA_AR_SERVICE_VIDEO_BUFFER_CONVERT";
                        case MotionEventCompat.AXIS_GENERIC_3 /* 34 */:
                            return "CAMERA_ARENGINE_MANIFEST_DESERIALIZE";
                        case 35:
                            return "CAMERA_WORLD_TRACKER_SLAM";
                        case 36:
                            return "CAMERA_ARENGINE_VIEWPORT_CREATE";
                        case 37:
                            return "CAMERA_ARENGINE_RENDER_SESSION_CREATE";
                        case 38:
                            return "CAMERA_VISUAL_SLAM_SINGLE_FRAME";
                        case 39:
                            return "CAMERA_AR_SERVICE_SNAPSHOT";
                        case 40:
                            return "CAMERA_AR_SERVICE_SNAPSHOT_ALL";
                        case 41:
                            return "CAMERA_ARENGINE_WAIT_FACETRACKER_RESULT";
                        case 42:
                            return "CAMERA_ARENGINE_WAIT_WORLDTRACKER_RESULT";
                        case 43:
                            return "CAMERA_ARENGINE_WAIT_SEGMENTATION_RESULT";
                        case 44:
                            return "CAMERA_EFFECT_EXTRACTION_TIME";
                        case 45:
                            return "CAMERA_ARENGINE_GPU_TIME";
                        case 46:
                            return "CAMERA_CAMERA_SINGLE_EFFECT_RUN";
                        case 47:
                            return "CAMERA_DATA_PROVIDER_UPDATE";
                        case 48:
                            return "CAMERA_FACE_TRACKER_MATCH_TEMPLATE";
                        case 49:
                            return "CAMERA_PERSON_SEGMENTATION_INIT";
                        case Elf32_Ehdr.e_shstrndx /* 50 */:
                            return "CAMERA_PERSON_SEGMENTATION_NORMALIZE";
                        case 51:
                            return "CAMERA_PERSON_SEGMENTATION_CAFFE2";
                        case Elf64_Ehdr.e_ehsize /* 52 */:
                            return "CAMERA_PERSON_SEGMENTATION_NORMALIZEOUTPUT";
                        case 53:
                            return "CAMERA_TARGETRECOGNITIONXRAY";
                        case Elf64_Ehdr.e_phentsize /* 54 */:
                            return "CAMERA_TARGETRECOGNITIONOCEAN";
                        case 55:
                            return "CAMERA_TARGETRECOGNITIONQUERY";
                        case 56:
                            return "CAMERA_AR_RENDER_TIME";
                        case RFC3986Utils.ASCII_DIGIT_NINE /* 57 */:
                            return "CAMERA_GL_CONTEXTS_CREATED";
                        case 58:
                            return "CAMERA_GL_CONTEXTS_MAX_ACTIVE";
                        case RFC3986Utils.ASCII_SEMICOLON /* 59 */:
                            return "CAMERA_ARENGINE_WAIT_FOR_DATA";
                        case Elf64_Ehdr.e_shnum /* 60 */:
                            return "CAMERA_WORLD_TRACKER_SLAM_INIT_TIME";
                        case RFC3986Utils.ASCII_EQUALS /* 61 */:
                            return "CAMERA_WOLRD_TRACKER_SLAM_HAS_GYRO";
                        case Elf64_Ehdr.e_shstrndx /* 62 */:
                            return "CAMERA_BODY_TRACKING_FRAME";
                        case 63:
                            return "CAMERA_BODY_TRACKING_IMAGE_CONVERSION";
                        case 64:
                            return "CAMERA_ARENGINE_EFFECT_MIGRATE";
                        case RFC3986Utils.ASCII_UPPERCASE_A /* 65 */:
                            return "CAMERA_ARENGINE_EFFECT_DOCUMENT_LOAD";
                        case 66:
                            return "CAMERA_ARENGINE_TEXTURE_LOAD";
                        case 67:
                            return "CAMERA_ARENGINE_EFFECT_UPDATE_AUDIO";
                        case 68:
                            return "CAMERA_ARENGINE_EFFECT_UPDATE_SCENE";
                        case 69:
                            return "CAMERA_ARENGINE_EFFECT_UPDATE_SCRIPT";
                        case RFC3986Utils.ASCII_UPPERCASE_F /* 70 */:
                            return "CAMERA_XRAY_MOBILE_RECOGNIZE";
                        case 71:
                            return "CAMERA_FACE_TRACKER_TRACK_IRIS";
                        case 72:
                            return "CAMERA_FACE_TRACKER_IRIS_3D_INFERENCE";
                        case 73:
                            return "CAMERA_ARENGINE_TEXTURE_STORAGE_LOAD";
                        case 74:
                            return "CAMERA_HAND_TRACKING_FRAME";
                        case 75:
                            return "CAMERA_FACE_TRACKER_EXPRESSION_TRACKING_CALCULATE_WEIGHTS";
                        case 76:
                            return "CAMERA_FACE_TRACKER_FACIAL_GESTURE_CLASSIFIER";
                        case 77:
                            return "CAMERA_FACE_TRACKER_FACE_SESSION_ID_CALCULATE";
                        case 92:
                            return "CAMERA_AR_XPLAT_EFFECT_INITIALIZATION_TIME";
                        case 1032:
                            return "CAMERA_LANDMARK_AR_SINGLE_FRAME";
                        case 1183:
                            return "CAMERA_SV_DETECTOR_MODEL_PROCESSOR_PASS_LUMACHROMA";
                        case 1226:
                            return "CAMERA_WORLD_TRACKER_TRACK_POINT";
                        case 1466:
                            return "CAMERA_SV_GENERIC_PER_FRAME_TIME";
                        case 1914:
                            return "CAMERA_DEEP_EXPRESSION_TRACKER_LOAD_MODEL";
                        case 2018:
                            return "CAMERA_EFFECT_SESSION_START";
                        case 2077:
                            return "CAMERA_OPEN_ML_PBP_PROCESS_IMAGE_BUFFER";
                        case 2296:
                            return "CAMERA_ARENGINE_AVATAR_SKELETON_INIT";
                        case 2505:
                            return "CAMERA_FACE_ACTIONS_PROCESS_IMAGE_BUFFER";
                        case 2735:
                            return "CAMERA_ARENGINE_AVATAR_RENDER_INIT";
                        case 3100:
                            return "CAMERA_AR_SESSION";
                        case 3245:
                            return "CAMERA_PERFORMANCE_TEST_MODELRUN";
                        case 3598:
                            return "CAMERA_WOLF_SLAM_INIT_TIME";
                        case 3772:
                            return "CAMERA_OPEN_ML_CONVERT_INPUT_FORMAT";
                        case 3852:
                            return "CAMERA_JSVM_SCRIPT_EXECUTE";
                        case 4162:
                            return "CAMERA_FC_AR_RENDERING";
                        case 4344:
                            return "CAMERA_PERFORMANCE_TEST_LOAD_MODEL";
                        case 4406:
                            return "CAMERA_ARENGINE_SCRIPT_DOCUMENT_CREATE";
                        case 4460:
                            return "CAMERA_ARFLOW_OPERATOR_RUN";
                        case 4556:
                            return "CAMERA_TEST_SV_QPL";
                        case 4855:
                            return "CAMERA_SDK_BACKEND";
                        case 5145:
                            return "CAMERA_SV_BODY_TRACKING_MODEL_LOAD";
                        case 5163:
                            return "CAMERA_SV_BODY_TRACKING_INFERENCE_TIME";
                        case 5372:
                            return "CAMERA_FACE_ACTIONS_INFERENCE";
                        case 5411:
                            return "CAMERA_ARENGINE_RENDERER_SUBMIT_SHAPE";
                        case 5416:
                            return "CAMERA_AR_SYS_RESOURCE";
                        case 5886:
                            return "CAMERA_GAN_MODEL_INFERENCE";
                        case 6148:
                            return "CAMERA_FACE_ACTIONS_CONVERT_IMAGE_FORMAT";
                        case 6273:
                            return "CAMERA_OPEN_ML_SET_INFERENCE_AREA_FOR_TEXTURE";
                        case 6435:
                            return "CAMERA_OPEN_ML_GET_INFERENCE_AREA_FOR_TEXTURE";
                        case 6653:
                            return "CAMERA_LIGHT_ESTIMATION_SINGLE_FRAME";
                        case 7280:
                            return "CAMERA_SV_HAND_TRACKING_INFERENCE_TIME";
                        case 7660:
                            return "CAMERA_WORLD_TRACKER_INPUTSYNC_PROCESSINPUT";
                        case 7765:
                            return "CAMERA_IG_CAMERA_WRITE_DEVICE_CAPABILITIES";
                        case 7824:
                            return "CAMERA_AR_SUBEFFECT_FIRST_SYNC";
                        case 8005:
                            return "CAMERA_WORLD_TRACKER_CALCULATOR_FIRSTFRAME_RENDER";
                        case 8065:
                            return "CAMERA_MULTICLASS_SEGMENTATION_NORMALIZE";
                        case 8147:
                            return "CAMERA_ARFLOW_RUN_DAG";
                        case 8184:
                            return "CAMERA_FACEWAVE_SINGLE_FRAME";
                        case 8345:
                            return "CAMERA_SV_GENERIC_INFERENCE";
                        case 8413:
                            return "CAMERA_AR_SUBEFFECT_SERVICES_LOAD";
                        case 8432:
                            return "CAMERA_AR_SUBEFFECT_DOWNLOAD";
                        case 8707:
                            return "CAMERA_MLTEXTURE_MODEL_INFERENCE";
                        case 8858:
                            return "CAMERA_SV_HAND_TRACKING_MODEL_LOAD";
                        case 8970:
                            return "CAMERA_ARENGINE_SHADOW_CASTING";
                        case 9035:
                            return "CAMERA_FACE_ACTIONS_PLUGIN_WAIT_FOR_DATA";
                        case 9074:
                            return "CAMERA_ARENGINE_AVATAR_RENDER_UPDATE";
                        case 9395:
                            return "CAMERA_WORLD_TRACKER_DETECTPLANE_SINGLE_FRAME";
                        case 9596:
                            return "CAMERA_ENTRY_POINT_TO_CAMERA_PREVIEW";
                        case 9614:
                            return "CAMERA_SV_GAN_CROP_BB_IMAGE";
                        case 9621:
                            return "CAMERA_AR_SUBEFFECT_DESTROY";
                        case 9810:
                            return "CAMERA_MULTICLASS_SEGMENTATION_MODELRUN";
                        case 9854:
                            return "CAMERA_C2E_SINGLE_FRAME";
                        case 9916:
                            return "CAMERA_SV_HAND_TRACKING_PER_FRAME_TIME";
                        case 10373:
                            return "CAMERA_MULTICLASS_SEGMENTATION_LOAD_MODEL";
                        case 10717:
                            return "CAMERA_C2E_LOAD_MODEL";
                        case 10860:
                            return "CAMERA_SV_GENERIC_MODEL_LOAD";
                        case 10980:
                            return "CAMERA_OPEN_ML_ASSIGN_PROCESS_IMAGE_RESULT";
                        case 11100:
                            return "CAMERA_ARENGINE_AVATAR_UPDATE";
                        case 11194:
                            return "CAMERA_SV_DETECTOR_CONTROLLER_PROCESS_INPUT_FRAME";
                        case 11459:
                            return "CAMERA_CAMERA_TIME_TO_RENDER_FILTER";
                        case 11481:
                            return "CAMERA_PERFORMANCE_TEST_SINGLE_FRAME";
                        case 11694:
                            return "CAMERA_DEEP_EXPRESSION_TRACKER_CALCULATE_WEIGHTS";
                        case 11878:
                            return "CAMERA_SV_TEXTURE_GENERATOR_PER_FRAME_TIME";
                        case 12658:
                            return "CAMERA_MULTICLASS_SEGMENTATION_SINGLE_FRAME";
                        case 12887:
                            return "CAMERA_SV_BODY_TRACKING_PER_FRAME_TIME";
                        case 12981:
                            return "CAMERA_OPEN_ML_TEXTURE_STITCH_MODEL_OUTPUT";
                        case 13002:
                            return "CAMERA_WORLD_TRACKER_ANCHOR_SINGLE_FRAME";
                        case 13317:
                            return "CAMERA_WOLF_FIRSTFRAME_RENDER";
                        case 13329:
                            return "CAMERA_ARENGINE_AVATAR_SKELETON_UPDATE";
                        case 13896:
                            return "CAMERA_JSVM_INITIALIZE";
                        case 14296:
                            return "CAMERA_OPEN_ML_RUN_ALL_SV_DETECTORS";
                        case 14425:
                            return "CAMERA_FIRST_FRAME_RENDER_TIME";
                        case 14592:
                            return "CAMERA_ARENGINE_AVATAR_LOAD";
                        case 14616:
                            return "CAMERA_AR_SUBEFFECT_METADATA_DOWNLOAD";
                        case 14704:
                            return "CAMERA_AR_SUBEFFECT_CREATE_FROM_EXTERNAL_FBID";
                        case 14809:
                            return "CAMERA_PERFORMANCE_TEST_NORMALIZE";
                        case 14877:
                            return "CAMERA_FACEWAVE_LOAD_MODEL";
                        case 15080:
                            return "CAMERA_AR_SUBEFFECT_LOAD";
                        case 15383:
                            return "CAMERA_UNIFIED_TARGET_TRACKER_SINGLE_FRAME";
                        case 15833:
                            return "CAMERA_OPEN_ML_GENERATE_ALL_MLTEXTURES";
                        case 15872:
                            return "CAMERA_OPEN_ML_LOAD_PYTORCH_MODEL";
                        case 16066:
                            return "CAMERA_WORLD_TRACKER_ALGO_SINGLE_FRAME";
                        case 16193:
                            return "CAMERA_ARENGINE_MATERIAL_CREATE_SHADER_MODULES";
                        case 16238:
                            return "CAMERA_OPEN_ML_TEXTURE_MODEL_PROCESSOR_CREATE_FINAL_OUTPUT_BUFFER";
                        case 16245:
                            return "CAMERA_C2E_PREDICTION";
                        case 16246:
                            return "CAMERA_WORLD_TRACKER_CALCULATOR_STEP";
                        case 21772:
                            return "CAMERA_AR_SERVICE_POST_LOAD";
                        default:
                            switch (moduleInternalMarkerId) {
                                case 19:
                                    return "CAMERA_ARENGINE_REACTIVE_CONTEXT_ROOT_COMPONENT_UPDATE";
                                case 20:
                                    return "CAMERA_ARENGINE_REACTIVE_CONTEXT_ROOT_COMPONENT_PERFORM";
                                case MotionEventCompat.AXIS_WHEEL /* 21 */:
                                    return "CAMERA_ARENGINE_REACTIVE_CONTEXT_CALL_JS_SUBSCRIPTIONS";
                                case MotionEventCompat.AXIS_GAS /* 22 */:
                                    return "CAMERA_ARENGINE_REACTIVE_CONTEXT_REMOVE_SUBSCRIPTIONS";
                                default:
                                    switch (moduleInternalMarkerId) {
                                        case 25:
                                            return "CAMERA_AR_SERVICE_TEMP_ANDROID_LOADMODEL";
                                        case 26:
                                            return "CAMERA_ARENGINE_SCRIPT_EXECUTOR_CREATE";
                                        case MotionEventCompat.AXIS_RELATIVE_X /* 27 */:
                                            return "CAMERA_ARENGINE_VIEWPORT_PRERENDER";
                                        case 28:
                                            return "CAMERA_ARENGINE_VIEWPORT_RENDER";
                                        default:
                                            switch (moduleInternalMarkerId) {
                                                case 79:
                                                    return "CAMERA_IMAGETRACKERADDPATTERN";
                                                case 80:
                                                    return "CAMERA_IMAGETRACKERDETERMINEPOSES";
                                                case 81:
                                                    return "CAMERA_RECOGNITIONTRACKINGSTEP";
                                                case 82:
                                                    return "CAMERA_RECOGNITIONTRACKINGONRECOGNIZED";
                                                case 83:
                                                    return "CAMERA_RECOGNITIONTRACKINGSETLOCK";
                                                case 84:
                                                    return "CAMERA_STANDALONE_TRACKING_UPDATE_AND_TRACK_FRAME";
                                                case 85:
                                                    return "CAMERA_AR_XPLAT_AVG_RENDER_TIME";
                                                case RFC3986Utils.ASCII_UPPERCASE_V /* 86 */:
                                                    return "CAMERA_AR_XPLAT_FIRST_FRAME_RENDER_TIME";
                                                case 87:
                                                    return "CAMERA_IMAGETRACKERSYNCPROCESSFRAME";
                                                default:
                                                    switch (moduleInternalMarkerId) {
                                                        case 94:
                                                            return "CAMERA_FACE_ACTIONS_REFINE_BLENDSHAPES";
                                                        case RFC3986Utils.ASCII_UNDERSCORE /* 95 */:
                                                            return "CAMERA_FACE_ACTIONS_LOAD_MODEL";
                                                        case 96:
                                                            return "CAMERA_HAIR_SEGMENTATION_SINGLE_FRAME";
                                                        case RFC3986Utils.ASCII_LOWERCASE_A /* 97 */:
                                                            return "CAMERA_HAIR_SEGMENTATION_INIT";
                                                        case 98:
                                                            return "CAMERA_HAIR_SEGMENTATION_NORMALIZE";
                                                        case 99:
                                                            return "CAMERA_HAIR_SEGMENTATION_CAFFE2";
                                                        case StatFsHelper.DEFAULT_DISK_RED_LEVEL_IN_MB /* 100 */:
                                                            return "CAMERA_HAIR_SEGMENTATION_NORMALIZEOUTPUT";
                                                        case 101:
                                                            return "CAMERA_HAIR_SEGMENTATION_LOAD_MODEL";
                                                        case RFC3986Utils.ASCII_LOWERCASE_F /* 102 */:
                                                            return "CAMERA_PERSON_SEGMENTATION_LOAD_MODEL";
                                                        case 103:
                                                            return "CAMERA_HAND_TRACKING_INIT";
                                                        case 104:
                                                            return "CAMERA_HAND_TRACKING_LOAD_MODEL";
                                                        default:
                                                            switch (moduleInternalMarkerId) {
                                                                case 107:
                                                                    return "CAMERA_AR_INTERCEPT_ALLOC";
                                                                case 108:
                                                                    return "CAMERA_REGION_TRACKER_SINGLE_FRAME";
                                                                case 109:
                                                                    return "CAMERA_POPCORN_BENCHMARK_RUN";
                                                                default:
                                                                    switch (moduleInternalMarkerId) {
                                                                        case 111:
                                                                            return "CAMERA_LINE_BASED_PLANE_TRACKER_ADD_PLANE";
                                                                        case 112:
                                                                            return "CAMERA_LINE_BASED_PLANE_TRACKER_TRACK_PLANES";
                                                                        case 113:
                                                                            return "CAMERA_POPCORN_BENCHMARK_RUN_BEFORE_TEARDOWN";
                                                                        case 114:
                                                                            return "CAMERA_TARGETRECOGNITIONXRAYMODELLOAD";
                                                                        case 115:
                                                                            return "CAMERA_TARGET_TRACKER_SINGLE_FRAME";
                                                                        case 116:
                                                                            return "CAMERA_MULTICLASS_SEGMENTATION_NORMALIZEOUTPUT";
                                                                        case 117:
                                                                            return "CAMERA_BODY_TRACKING_SINGLE_FRAME";
                                                                        case RFC3986Utils.ASCII_LOWERCASE_V /* 118 */:
                                                                            return "CAMERA_BODY_TRACKING_LOAD_MODEL";
                                                                        case 119:
                                                                            return "CAMERA_BODY_TRACKING_NORMALIZE_INPUT";
                                                                        case 120:
                                                                            return "CAMERA_BODY_TRACKING_NORMALIZE_BGRA_INPUT";
                                                                        case 121:
                                                                            return "CAMERA_BODY_TRACKING_CAFFE2";
                                                                        case RFC3986Utils.ASCII_LOWERCASE_Z /* 122 */:
                                                                            return "CAMERA_FACE_TRACKER_REAL_SCALE";
                                                                        case 123:
                                                                            return "CAMERA_MOVING_TARGET_TRACKER_SINGLE_FRAME";
                                                                        default:
                                                                            switch (moduleInternalMarkerId) {
                                                                                case 127:
                                                                                    return "CAMERA_WEATHER_SERVICE_LOAD";
                                                                                case 128:
                                                                                    return "CAMERA_SPEED_SERVICE_LOAD";
                                                                                case 129:
                                                                                    return "CAMERA_INSTRUCTION_SERVICE_LOAD";
                                                                                case 130:
                                                                                    return "CAMERA_PERSISTENCE_SERVICE_LOAD";
                                                                                default:
                                                                                    return "UNDEFINED_QPL_EVENT";
                                                                            }
                                                                    }
                                                            }
                                                    }
                                            }
                                    }
                            }
                    }
            }
        }
        return "CAMERA_ARENGINE_EFFECT_LOAD";
    }
}
