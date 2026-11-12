package X;

import android.content.res.AssetManager;
import android.media.MediaDataSource;
import android.media.MediaMetadataRetriever;
import android.os.Build;
import android.util.Log;
import java.io.DataInputStream;
import java.io.EOFException;
import java.io.FileDescriptor;
import java.io.IOException;
import java.nio.ByteOrder;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.text.SimpleDateFormat;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.TimeZone;
import java.util.regex.Pattern;

/* renamed from: X.1pA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37181pA {
    public static final Charset A0C;
    public static final byte[] A0K;
    public static final C37231pG[][] A0X;
    public static final SimpleDateFormat A0Y;
    public static final SimpleDateFormat A0Z;
    public static final HashMap<Integer, Integer> A0a;
    public static final Set<String> A0d;
    public static final Pattern A0e;
    public static final Pattern A0f;
    public static final Pattern A0g;
    public static final Pattern A0h;
    public static final byte[] A0i;
    public static final C37231pG[] A0o;
    public static final C37231pG[] A0p;
    public static final C37231pG[] A0q;
    public static final C37231pG[] A0r;
    public static final C37231pG[] A0s;
    public static final C37231pG[] A0t;
    public static final C37231pG[] A0u;
    public static final C37231pG[] A0v;
    public static final C37231pG[] A0w;
    public static final C37231pG[] A0x;
    public static final HashMap<Integer, C37231pG>[] A0y;
    public static final HashMap<String, C37231pG>[] A0z;
    public int A00;
    public int A01;
    public int A02;
    public AssetManager.AssetInputStream A03;
    public C37191pB A04;
    public FileDescriptor A05;
    public ByteOrder A06;
    public byte[] A08;
    public int A09;
    public int A0A;
    public static final boolean A0D = Log.isLoggable("ExifInterface", 3);
    public static final List<Integer> A0c = Arrays.asList(1, 6, 3, 8);
    public static final List<Integer> A0b = Arrays.asList(2, 7, 4, 5);
    public static final int[] A0U = {8, 8, 8};
    public static final int[] A0T = {8};
    public static final byte[] A0L = {-1, -40, -1};
    public static final byte[] A0J = {102, 116, 121, 112};
    public static final byte[] A0I = {109, 105, 102, 49};
    public static final byte[] A0H = {104, 101, 105, 99};
    public static final byte[] A0F = {97, 118, 105, 102};
    public static final byte[] A0G = {97, 118, 105, 115};
    public static final byte[] A0M = {79, 76, 89, 77, 80, 0};
    public static final byte[] A0N = {79, 76, 89, 77, 80, 85, 83, 0, 73, 73};
    public static final byte[] A0P = {-119, 80, 78, 71, 13, 10, 26, 10};
    public static final byte[] A0O = "XML:com.adobe.xmp\u0000\u0000\u0000\u0000\u0000".getBytes(StandardCharsets.UTF_8);
    public static final byte[] A0R = {82, 73, 70, 70};
    public static final byte[] A0S = {87, 69, 66, 80};
    public static final byte[] A0Q = {69, 88, 73, 70};
    public static final byte[] A0n = AnonymousClass001.A1X("VP8X");
    public static final byte[] A0m = AnonymousClass001.A1X("VP8L");
    public static final byte[] A0l = AnonymousClass001.A1X("VP8 ");
    public static final byte[] A0j = AnonymousClass001.A1X("ANIM");
    public static final byte[] A0k = AnonymousClass001.A1X("ANMF");
    public static final String[] A0W = {"", "BYTE", "STRING", "USHORT", "ULONG", "URATIONAL", "SBYTE", "UNDEFINED", "SSHORT", "SLONG", "SRATIONAL", "SINGLE", "DOUBLE", "IFD"};
    public static final int[] A0V = {0, 1, 1, 2, 4, 8, 1, 1, 2, 4, 8, 4, 8, 1};
    public static final byte[] A0E = {65, 83, 67, 73, 73, 0, 0, 0};
    public final HashMap<String, C37191pB>[] A0B = new HashMap[10];
    public Set<Integer> A07 = new HashSet(10);

    static {
        C37231pG[] c37231pGArr = new C37231pG[42];
        A0G("NewSubfileType", c37231pGArr, 254, 4, 0);
        A0G("SubfileType", c37231pGArr, 255, 4, 1);
        c37231pGArr[2] = new C37231pG(256, 3, "ImageWidth", 4);
        c37231pGArr[3] = new C37231pG(257, 3, "ImageLength", 4);
        A0G("BitsPerSample", c37231pGArr, 258, 3, 4);
        A0G("Compression", c37231pGArr, 259, 3, 5);
        A0G("PhotometricInterpretation", c37231pGArr, 262, 3, 6);
        A0G("ImageDescription", c37231pGArr, 270, 2, 7);
        A0G("Make", c37231pGArr, 271, 2, 8);
        A0G("Model", c37231pGArr, 272, 2, 9);
        c37231pGArr[10] = new C37231pG(273, 3, "StripOffsets", 4);
        A0G("Orientation", c37231pGArr, 274, 3, 11);
        A0G("SamplesPerPixel", c37231pGArr, 277, 3, 12);
        c37231pGArr[13] = new C37231pG(278, 3, "RowsPerStrip", 4);
        c37231pGArr[14] = new C37231pG(279, 3, "StripByteCounts", 4);
        c37231pGArr[15] = A00("XResolution", 282, 5);
        c37231pGArr[16] = A00("YResolution", 283, 5);
        c37231pGArr[17] = A00("PlanarConfiguration", 284, 3);
        c37231pGArr[18] = A00("ResolutionUnit", 296, 3);
        c37231pGArr[19] = A00("TransferFunction", 301, 3);
        c37231pGArr[20] = A00("Software", 305, 2);
        c37231pGArr[21] = A00("DateTime", 306, 2);
        c37231pGArr[22] = A00("Artist", 315, 2);
        c37231pGArr[23] = A00("WhitePoint", 318, 5);
        c37231pGArr[24] = A00("PrimaryChromaticities", 319, 5);
        c37231pGArr[25] = A00("SubIFDPointer", 330, 4);
        c37231pGArr[26] = A00("JPEGInterchangeFormat", 513, 4);
        c37231pGArr[27] = A00("JPEGInterchangeFormatLength", 514, 4);
        c37231pGArr[28] = A00("YCbCrCoefficients", 529, 5);
        c37231pGArr[29] = A00("YCbCrSubSampling", 530, 3);
        c37231pGArr[30] = A00("YCbCrPositioning", 531, 3);
        c37231pGArr[31] = A00("ReferenceBlackWhite", 532, 5);
        c37231pGArr[32] = A00("Copyright", 33432, 2);
        c37231pGArr[33] = A00("ExifIFDPointer", 34665, 4);
        c37231pGArr[34] = A00("GPSInfoIFDPointer", 34853, 4);
        c37231pGArr[35] = new C37231pG("SensorTopBorder", 4, 4);
        c37231pGArr[36] = A00("SensorLeftBorder", 5, 4);
        c37231pGArr[37] = A00("SensorBottomBorder", 6, 4);
        c37231pGArr[38] = A00("SensorRightBorder", 7, 4);
        c37231pGArr[39] = A00("ISO", 23, 3);
        c37231pGArr[40] = A00("JpgFromRaw", 46, 7);
        c37231pGArr[41] = A00("Xmp", 700, 1);
        A0t = c37231pGArr;
        C37231pG[] c37231pGArr2 = new C37231pG[74];
        A0G("ExposureTime", c37231pGArr2, 33434, 5, 0);
        A0G("FNumber", c37231pGArr2, 33437, 5, 1);
        A0G("ExposureProgram", c37231pGArr2, 34850, 3, 2);
        A0G("SpectralSensitivity", c37231pGArr2, 34852, 2, 3);
        A0G("PhotographicSensitivity", c37231pGArr2, 34855, 3, 4);
        A0G("OECF", c37231pGArr2, 34856, 7, 5);
        A0G("SensitivityType", c37231pGArr2, 34864, 3, 6);
        A0G("StandardOutputSensitivity", c37231pGArr2, 34865, 4, 7);
        A0G("RecommendedExposureIndex", c37231pGArr2, 34866, 4, 8);
        A0G("ISOSpeed", c37231pGArr2, 34867, 4, 9);
        A0G("ISOSpeedLatitudeyyy", c37231pGArr2, 34868, 4, 10);
        A0G("ISOSpeedLatitudezzz", c37231pGArr2, 34869, 4, 11);
        A0G("ExifVersion", c37231pGArr2, 36864, 2, 12);
        A0G("DateTimeOriginal", c37231pGArr2, 36867, 2, 13);
        A0G("DateTimeDigitized", c37231pGArr2, 36868, 2, 14);
        A0G("OffsetTime", c37231pGArr2, 36880, 2, 15);
        A0G("OffsetTimeOriginal", c37231pGArr2, 36881, 2, 16);
        A0G("OffsetTimeDigitized", c37231pGArr2, 36882, 2, 17);
        A0G("ComponentsConfiguration", c37231pGArr2, 37121, 7, 18);
        c37231pGArr2[19] = A00("CompressedBitsPerPixel", 37122, 5);
        c37231pGArr2[20] = A00("ShutterSpeedValue", 37377, 10);
        c37231pGArr2[21] = A00("ApertureValue", 37378, 5);
        c37231pGArr2[22] = A00("BrightnessValue", 37379, 10);
        c37231pGArr2[23] = A00("ExposureBiasValue", 37380, 10);
        c37231pGArr2[24] = A00("MaxApertureValue", 37381, 5);
        c37231pGArr2[25] = A00("SubjectDistance", 37382, 5);
        A0G("MeteringMode", c37231pGArr2, 37383, 3, 26);
        c37231pGArr2[27] = A00("LightSource", 37384, 3);
        c37231pGArr2[28] = A00("Flash", 37385, 3);
        c37231pGArr2[29] = A00("FocalLength", 37386, 5);
        c37231pGArr2[30] = A00("SubjectArea", 37396, 3);
        c37231pGArr2[31] = A00("MakerNote", 37500, 7);
        c37231pGArr2[32] = A00("UserComment", 37510, 7);
        c37231pGArr2[33] = A00("SubSecTime", 37520, 2);
        c37231pGArr2[34] = A00("SubSecTimeOriginal", 37521, 2);
        c37231pGArr2[35] = A00("SubSecTimeDigitized", 37522, 2);
        c37231pGArr2[36] = A00("FlashpixVersion", 40960, 7);
        c37231pGArr2[37] = A00("ColorSpace", 40961, 3);
        c37231pGArr2[38] = new C37231pG(40962, 3, "PixelXDimension", 4);
        c37231pGArr2[39] = new C37231pG(40963, 3, "PixelYDimension", 4);
        c37231pGArr2[40] = A00("RelatedSoundFile", 40964, 2);
        c37231pGArr2[41] = A00("InteroperabilityIFDPointer", 40965, 4);
        c37231pGArr2[42] = A00("FlashEnergy", 41483, 5);
        c37231pGArr2[43] = A00("SpatialFrequencyResponse", 41484, 7);
        c37231pGArr2[44] = A00("FocalPlaneXResolution", 41486, 5);
        c37231pGArr2[45] = A00("FocalPlaneYResolution", 41487, 5);
        c37231pGArr2[46] = A00("FocalPlaneResolutionUnit", 41488, 3);
        c37231pGArr2[47] = A00("SubjectLocation", 41492, 3);
        c37231pGArr2[48] = A00("ExposureIndex", 41493, 5);
        c37231pGArr2[49] = A00("SensingMethod", 41495, 3);
        c37231pGArr2[50] = A00("FileSource", 41728, 7);
        c37231pGArr2[51] = A00("SceneType", 41729, 7);
        c37231pGArr2[52] = A00("CFAPattern", 41730, 7);
        c37231pGArr2[53] = A00("CustomRendered", 41985, 3);
        c37231pGArr2[54] = A00("ExposureMode", 41986, 3);
        c37231pGArr2[55] = A00("WhiteBalance", 41987, 3);
        c37231pGArr2[56] = A00("DigitalZoomRatio", 41988, 5);
        c37231pGArr2[57] = A00("FocalLengthIn35mmFilm", 41989, 3);
        c37231pGArr2[58] = A00("SceneCaptureType", 41990, 3);
        c37231pGArr2[59] = A00("GainControl", 41991, 3);
        c37231pGArr2[60] = A00("Contrast", 41992, 3);
        c37231pGArr2[61] = A00("Saturation", 41993, 3);
        c37231pGArr2[62] = A00("Sharpness", 41994, 3);
        c37231pGArr2[63] = A00("DeviceSettingDescription", 41995, 7);
        c37231pGArr2[64] = A00("SubjectDistanceRange", 41996, 3);
        c37231pGArr2[65] = A00("ImageUniqueID", 42016, 2);
        c37231pGArr2[66] = A00("CameraOwnerName", 42032, 2);
        c37231pGArr2[67] = A00("BodySerialNumber", 42033, 2);
        c37231pGArr2[68] = A00("LensSpecification", 42034, 5);
        c37231pGArr2[69] = A00("LensMake", 42035, 2);
        c37231pGArr2[70] = A00("LensModel", 42036, 2);
        c37231pGArr2[71] = A00("Gamma", 42240, 5);
        c37231pGArr2[72] = A00("DNGVersion", 50706, 1);
        c37231pGArr2[73] = new C37231pG(50720, 3, "DefaultCropSize", 4);
        A0p = c37231pGArr2;
        C37231pG[] c37231pGArr3 = new C37231pG[32];
        A0F("GPSVersionID", c37231pGArr3, 0, 1);
        A0F("GPSLatitudeRef", c37231pGArr3, 1, 2);
        c37231pGArr3[2] = new C37231pG(2, 5, "GPSLatitude", 10);
        A0F("GPSLongitudeRef", c37231pGArr3, 3, 2);
        c37231pGArr3[4] = new C37231pG(4, 5, "GPSLongitude", 10);
        A0F("GPSAltitudeRef", c37231pGArr3, 5, 1);
        A0F("GPSAltitude", c37231pGArr3, 6, 5);
        A0F("GPSTimeStamp", c37231pGArr3, 7, 5);
        A0F("GPSSatellites", c37231pGArr3, 8, 2);
        A0F("GPSStatus", c37231pGArr3, 9, 2);
        A0F("GPSMeasureMode", c37231pGArr3, 10, 2);
        A0F("GPSDOP", c37231pGArr3, 11, 5);
        A0F("GPSSpeedRef", c37231pGArr3, 12, 2);
        A0F("GPSSpeed", c37231pGArr3, 13, 5);
        A0F("GPSTrackRef", c37231pGArr3, 14, 2);
        A0F("GPSTrack", c37231pGArr3, 15, 5);
        A0F("GPSImgDirectionRef", c37231pGArr3, 16, 2);
        A0F("GPSImgDirection", c37231pGArr3, 17, 5);
        A0F("GPSMapDatum", c37231pGArr3, 18, 2);
        A0F("GPSDestLatitudeRef", c37231pGArr3, 19, 2);
        A0F("GPSDestLatitude", c37231pGArr3, 20, 5);
        A0F("GPSDestLongitudeRef", c37231pGArr3, 21, 2);
        A0F("GPSDestLongitude", c37231pGArr3, 22, 5);
        A0F("GPSDestBearingRef", c37231pGArr3, 23, 2);
        A0F("GPSDestBearing", c37231pGArr3, 24, 5);
        A0F("GPSDestDistanceRef", c37231pGArr3, 25, 2);
        A0F("GPSDestDistance", c37231pGArr3, 26, 5);
        A0F("GPSProcessingMethod", c37231pGArr3, 27, 7);
        A0F("GPSAreaInformation", c37231pGArr3, 28, 7);
        A0F("GPSDateStamp", c37231pGArr3, 29, 2);
        A0F("GPSDifferential", c37231pGArr3, 30, 3);
        A0F("GPSHPositioningError", c37231pGArr3, 31, 5);
        A0q = c37231pGArr3;
        C37231pG[] c37231pGArr4 = new C37231pG[1];
        A0G("InteroperabilityIndex", c37231pGArr4, 1, 2, 0);
        A0r = c37231pGArr4;
        C37231pG[] c37231pGArr5 = new C37231pG[37];
        A0G("NewSubfileType", c37231pGArr5, 254, 4, 0);
        A0G("SubfileType", c37231pGArr5, 255, 4, 1);
        c37231pGArr5[2] = new C37231pG(256, 3, "ThumbnailImageWidth", 4);
        c37231pGArr5[3] = new C37231pG(257, 3, "ThumbnailImageLength", 4);
        A0G("BitsPerSample", c37231pGArr5, 258, 3, 4);
        A0G("Compression", c37231pGArr5, 259, 3, 5);
        A0G("PhotometricInterpretation", c37231pGArr5, 262, 3, 6);
        A0G("ImageDescription", c37231pGArr5, 270, 2, 7);
        A0G("Make", c37231pGArr5, 271, 2, 8);
        A0G("Model", c37231pGArr5, 272, 2, 9);
        c37231pGArr5[10] = new C37231pG(273, 3, "StripOffsets", 4);
        A0G("ThumbnailOrientation", c37231pGArr5, 274, 3, 11);
        A0G("SamplesPerPixel", c37231pGArr5, 277, 3, 12);
        c37231pGArr5[13] = new C37231pG(278, 3, "RowsPerStrip", 4);
        c37231pGArr5[14] = new C37231pG(279, 3, "StripByteCounts", 4);
        A0G("XResolution", c37231pGArr5, 282, 5, 15);
        A0G("YResolution", c37231pGArr5, 283, 5, 16);
        A0G("PlanarConfiguration", c37231pGArr5, 284, 3, 17);
        A0G("ResolutionUnit", c37231pGArr5, 296, 3, 18);
        c37231pGArr5[19] = A00("TransferFunction", 301, 3);
        c37231pGArr5[20] = A00("Software", 305, 2);
        c37231pGArr5[21] = A00("DateTime", 306, 2);
        c37231pGArr5[22] = A00("Artist", 315, 2);
        A0G("WhitePoint", c37231pGArr5, 318, 5, 23);
        c37231pGArr5[24] = A00("PrimaryChromaticities", 319, 5);
        c37231pGArr5[25] = A00("SubIFDPointer", 330, 4);
        A0G("JPEGInterchangeFormat", c37231pGArr5, 513, 4, 26);
        c37231pGArr5[27] = A00("JPEGInterchangeFormatLength", 514, 4);
        c37231pGArr5[28] = A00("YCbCrCoefficients", 529, 5);
        c37231pGArr5[29] = A00("YCbCrSubSampling", 530, 3);
        c37231pGArr5[30] = A00("YCbCrPositioning", 531, 3);
        c37231pGArr5[31] = A00("ReferenceBlackWhite", 532, 5);
        c37231pGArr5[32] = A00("Copyright", 33432, 2);
        c37231pGArr5[33] = A00("ExifIFDPointer", 34665, 4);
        c37231pGArr5[34] = A00("GPSInfoIFDPointer", 34853, 4);
        c37231pGArr5[35] = A00("DNGVersion", 50706, 1);
        c37231pGArr5[36] = new C37231pG(50720, 3, "DefaultCropSize", 4);
        A0s = c37231pGArr5;
        C37231pG[] c37231pGArr6 = new C37231pG[3];
        A0G("ThumbnailImage", c37231pGArr6, 256, 7, 0);
        A0G("CameraSettingsIFDPointer", c37231pGArr6, 8224, 4, 1);
        A0G("ImageProcessingIFDPointer", c37231pGArr6, 8256, 4, 2);
        A0w = c37231pGArr6;
        C37231pG[] c37231pGArr7 = new C37231pG[2];
        A0G("PreviewImageStart", c37231pGArr7, 257, 4, 0);
        A0G("PreviewImageLength", c37231pGArr7, 258, 4, 1);
        A0u = c37231pGArr7;
        C37231pG[] c37231pGArr8 = new C37231pG[1];
        A0G("AspectFrame", c37231pGArr8, 4371, 3, 0);
        A0v = c37231pGArr8;
        C37231pG[] c37231pGArr9 = new C37231pG[1];
        A0G("ColorSpace", c37231pGArr9, 55, 3, 0);
        A0x = c37231pGArr9;
        A0X = new C37231pG[][]{c37231pGArr, c37231pGArr2, c37231pGArr3, c37231pGArr4, c37231pGArr5, c37231pGArr, c37231pGArr6, c37231pGArr7, c37231pGArr8, c37231pGArr9};
        A0o = new C37231pG[]{A00("SubIFDPointer", 330, 4), A00("ExifIFDPointer", 34665, 4), A00("GPSInfoIFDPointer", 34853, 4), A00("InteroperabilityIFDPointer", 40965, 4), A00("CameraSettingsIFDPointer", 8224, 1), A00("ImageProcessingIFDPointer", 8256, 1)};
        A0y = new HashMap[10];
        A0z = new HashMap[10];
        A0d = Collections.unmodifiableSet(AnonymousClass002.A0y(new String[]{"FNumber", "DigitalZoomRatio", "ExposureTime", "SubjectDistance"}));
        A0a = AnonymousClass000.A0w();
        Charset charsetForName = Charset.forName("US-ASCII");
        A0C = charsetForName;
        A0K = "Exif\u0000\u0000".getBytes(charsetForName);
        A0i = "http://ns.adobe.com/xap/1.0/\u0000".getBytes(charsetForName);
        Locale locale = Locale.US;
        SimpleDateFormat simpleDateFormat = new SimpleDateFormat("yyyy:MM:dd HH:mm:ss", locale);
        A0Y = simpleDateFormat;
        simpleDateFormat.setTimeZone(TimeZone.getTimeZone("UTC"));
        SimpleDateFormat simpleDateFormat2 = new SimpleDateFormat("yyyy-MM-dd HH:mm:ss", locale);
        A0Z = simpleDateFormat2;
        simpleDateFormat2.setTimeZone(TimeZone.getTimeZone("UTC"));
        int i = 0;
        while (true) {
            C37231pG[][] c37231pGArr10 = A0X;
            if (i >= 10) {
                HashMap<Integer, Integer> map = A0a;
                C37231pG[] c37231pGArr11 = A0o;
                AnonymousClass001.A1C(5, map, c37231pGArr11[0].A00);
                AnonymousClass001.A1C(1, map, c37231pGArr11[1].A00);
                AnonymousClass001.A1C(2, map, c37231pGArr11[2].A00);
                AnonymousClass001.A1C(3, map, c37231pGArr11[3].A00);
                AnonymousClass001.A1C(7, map, c37231pGArr11[4].A00);
                AnonymousClass001.A1C(8, map, c37231pGArr11[5].A00);
                A0h = Pattern.compile(".*[1-9].*");
                A0g = Pattern.compile("^(\\d{2}):(\\d{2}):(\\d{2})$");
                A0e = Pattern.compile("^(\\d{4}):(\\d{2}):(\\d{2})\\s(\\d{2}):(\\d{2}):(\\d{2})$");
                A0f = Pattern.compile("^(\\d{4})-(\\d{2})-(\\d{2})\\s(\\d{2}):(\\d{2}):(\\d{2})$");
                return;
            }
            HashMap<Integer, C37231pG>[] mapArr = A0y;
            mapArr[i] = AnonymousClass000.A0w();
            HashMap<String, C37231pG>[] mapArr2 = A0z;
            mapArr2[i] = AnonymousClass000.A0w();
            for (C37231pG c37231pG : c37231pGArr10[i]) {
                AnonymousClass001.A1C(c37231pG, mapArr[i], c37231pG.A00);
                mapArr2[i].put(c37231pG.A03, c37231pG);
            }
            i++;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:112:0x01aa, code lost:
    
        r19.A00 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:113:0x01ad, code lost:
    
        if (r1 == 4) goto L168;
     */
    /* JADX WARN: Code restructure failed: missing block: B:115:0x01b1, code lost:
    
        if (r1 == 9) goto L168;
     */
    /* JADX WARN: Code restructure failed: missing block: B:117:0x01b5, code lost:
    
        if (r1 == 13) goto L168;
     */
    /* JADX WARN: Code restructure failed: missing block: B:119:0x01b9, code lost:
    
        if (r1 == 14) goto L168;
     */
    /* JADX WARN: Code restructure failed: missing block: B:120:0x01bb, code lost:
    
        r5 = new X.C37221pF(r9, r8);
     */
    /* JADX WARN: Code restructure failed: missing block: B:121:0x01c4, code lost:
    
        if (r9.markSupported() == false) goto L241;
     */
    /* JADX WARN: Code restructure failed: missing block: B:122:0x01c6, code lost:
    
        r5.A04.mark(Integer.MAX_VALUE);
        r1 = r19.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:123:0x01d2, code lost:
    
        if (r1 == 12) goto L165;
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x01d6, code lost:
    
        if (r1 == 15) goto L165;
     */
    /* JADX WARN: Code restructure failed: missing block: B:127:0x01d9, code lost:
    
        if (r1 != 7) goto L155;
     */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x01db, code lost:
    
        A0B(r5);
        r6 = r19.A0B;
        r0 = r6[1].get("MakerNote");
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x01eb, code lost:
    
        if (r0 == null) goto L167;
     */
    /* JADX WARN: Code restructure failed: missing block: B:130:0x01ed, code lost:
    
        r8 = new X.C37221pF(r0.A03);
        r8.A04.mark(Integer.MAX_VALUE);
        r8.A02 = r19.A06;
        r10 = X.C37181pA.A0M;
        r9 = new byte[6];
        r8.readFully(r9);
        r8.A01(0);
        r4 = X.C37181pA.A0N;
        r1 = new byte[10];
        r8.readFully(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:131:0x0217, code lost:
    
        if (java.util.Arrays.equals(r9, r10) == false) goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:132:0x0219, code lost:
    
        r0 = 8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:134:0x0220, code lost:
    
        if (java.util.Arrays.equals(r1, r4) == false) goto L137;
     */
    /* JADX WARN: Code restructure failed: missing block: B:135:0x0222, code lost:
    
        r0 = 12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:136:0x0224, code lost:
    
        r8.A01(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:137:0x0227, code lost:
    
        A0D(r8, 6);
        r8 = r6[7].get("PreviewImageStart");
        r4 = r6[7].get("PreviewImageLength");
     */
    /* JADX WARN: Code restructure failed: missing block: B:138:0x023b, code lost:
    
        if (r8 == null) goto L141;
     */
    /* JADX WARN: Code restructure failed: missing block: B:139:0x023d, code lost:
    
        if (r4 == null) goto L141;
     */
    /* JADX WARN: Code restructure failed: missing block: B:140:0x023f, code lost:
    
        r6[5].put("JPEGInterchangeFormat", r8);
        r6[5].put("JPEGInterchangeFormatLength", r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:141:0x024e, code lost:
    
        r1 = r6[8].get("AspectFrame");
     */
    /* JADX WARN: Code restructure failed: missing block: B:142:0x025a, code lost:
    
        if (r1 == null) goto L167;
     */
    /* JADX WARN: Code restructure failed: missing block: B:143:0x025c, code lost:
    
        r8 = (int[]) r1.A05(r19.A06);
     */
    /* JADX WARN: Code restructure failed: missing block: B:144:0x0264, code lost:
    
        if (r8 == null) goto L166;
     */
    /* JADX WARN: Code restructure failed: missing block: B:146:0x0268, code lost:
    
        if (r8.length != 4) goto L166;
     */
    /* JADX WARN: Code restructure failed: missing block: B:147:0x026a, code lost:
    
        r4 = r8[2];
        r3 = r8[0];
     */
    /* JADX WARN: Code restructure failed: missing block: B:148:0x026f, code lost:
    
        if (r4 <= r3) goto L167;
     */
    /* JADX WARN: Code restructure failed: missing block: B:149:0x0271, code lost:
    
        r1 = r8[3];
        r0 = r8[1];
     */
    /* JADX WARN: Code restructure failed: missing block: B:150:0x0276, code lost:
    
        if (r1 <= r0) goto L167;
     */
    /* JADX WARN: Code restructure failed: missing block: B:151:0x0278, code lost:
    
        r3 = (r4 - r3) + 1;
        r1 = (r1 - r0) + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:152:0x027e, code lost:
    
        if (r3 >= r1) goto L154;
     */
    /* JADX WARN: Code restructure failed: missing block: B:153:0x0280, code lost:
    
        r3 = r3 + r1;
        r1 = r3 - r1;
        r3 = r3 - r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:154:0x0284, code lost:
    
        r4 = X.C37191pB.A02(r19.A06, r3);
        r3 = X.C37191pB.A02(r19.A06, r1);
        r6[0].put("ImageWidth", r4);
        r6[0].put("ImageLength", r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:156:0x02a1, code lost:
    
        if (r1 != 10) goto L164;
     */
    /* JADX WARN: Code restructure failed: missing block: B:157:0x02a3, code lost:
    
        A0B(r5);
        r8 = r19.A0B;
        r1 = r8[0].get("JpgFromRaw");
     */
    /* JADX WARN: Code restructure failed: missing block: B:158:0x02b2, code lost:
    
        if (r1 == null) goto L160;
     */
    /* JADX WARN: Code restructure failed: missing block: B:159:0x02b4, code lost:
    
        A0A(new X.C1pC(r1.A03), (int) r1.A02, 5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:160:0x02c2, code lost:
    
        r4 = r8[0].get("ISO");
        r0 = r8[1].get("PhotographicSensitivity");
     */
    /* JADX WARN: Code restructure failed: missing block: B:161:0x02d3, code lost:
    
        if (r4 == null) goto L167;
     */
    /* JADX WARN: Code restructure failed: missing block: B:162:0x02d5, code lost:
    
        if (r0 != null) goto L167;
     */
    /* JADX WARN: Code restructure failed: missing block: B:163:0x02d7, code lost:
    
        r8[1].put("PhotographicSensitivity", r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:164:0x02dd, code lost:
    
        A0B(r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:165:0x02e1, code lost:
    
        A0C(r5, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:166:0x02e5, code lost:
    
        android.util.Log.w("ExifInterface", X.AbstractC10410d4.A0G("Invalid aspect frame values. frame=", java.util.Arrays.toString(r8)));
     */
    /* JADX WARN: Code restructure failed: missing block: B:167:0x02f4, code lost:
    
        r5.A01(r19.A01);
        A09(r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:168:0x02ff, code lost:
    
        r6 = new X.C1pC(r9, r8);
        r1 = r19.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:169:0x0307, code lost:
    
        if (r1 != 4) goto L171;
     */
    /* JADX WARN: Code restructure failed: missing block: B:170:0x0309, code lost:
    
        A0A(r6, 0, 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:172:0x0310, code lost:
    
        if (r1 != 13) goto L204;
     */
    /* JADX WARN: Code restructure failed: missing block: B:173:0x0312, code lost:
    
        r6.A02 = r8;
        r5 = r6.A01;
        r6.A00(8);
        r8 = false;
        r12 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:174:0x031d, code lost:
    
        r14 = r6.readInt();
        r4 = r6.readInt();
        r3 = r6.A01;
        r1 = (r3 + r14) + 4;
        r3 = r3 - r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:175:0x032e, code lost:
    
        if (r3 != 16) goto L179;
     */
    /* JADX WARN: Code restructure failed: missing block: B:177:0x0333, code lost:
    
        if (r4 == 1229472850) goto L195;
     */
    /* JADX WARN: Code restructure failed: missing block: B:180:0x033a, code lost:
    
        if (r4 == 1229278788) goto L295;
     */
    /* JADX WARN: Code restructure failed: missing block: B:182:0x033f, code lost:
    
        if (r4 != 1700284774) goto L187;
     */
    /* JADX WARN: Code restructure failed: missing block: B:183:0x0341, code lost:
    
        if (r8 != false) goto L195;
     */
    /* JADX WARN: Code restructure failed: missing block: B:184:0x0343, code lost:
    
        r19.A01 = r3;
        r10 = new byte[r14];
        r6.readFully(r10);
        r9 = r6.readInt();
        r8 = new java.util.zip.CRC32();
        r8.update(101);
        r8.update(25944);
        r8.update(6641737);
        r8.update(1700284774);
        r8.update(r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:185:0x036e, code lost:
    
        if (((int) r8.getValue()) != r9) goto L296;
     */
    /* JADX WARN: Code restructure failed: missing block: B:186:0x0370, code lost:
    
        A0H(r10, 0);
        A05();
        A09(new X.C1pC(r10));
        r8 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:188:0x0383, code lost:
    
        if (r4 != 1767135348) goto L195;
     */
    /* JADX WARN: Code restructure failed: missing block: B:189:0x0385, code lost:
    
        if (r12 != false) goto L195;
     */
    /* JADX WARN: Code restructure failed: missing block: B:190:0x0387, code lost:
    
        r4 = X.C37181pA.A0O;
        r3 = r4.length;
     */
    /* JADX WARN: Code restructure failed: missing block: B:191:0x038a, code lost:
    
        if (r14 < r3) goto L195;
     */
    /* JADX WARN: Code restructure failed: missing block: B:192:0x038c, code lost:
    
        r0 = new byte[r3];
        r6.readFully(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:193:0x0395, code lost:
    
        if (java.util.Arrays.equals(r0, r4) == false) goto L195;
     */
    /* JADX WARN: Code restructure failed: missing block: B:194:0x0397, code lost:
    
        r0 = r6.A01 - r5;
        r14 = r14 - r3;
        r12 = new byte[r14];
        r6.readFully(r12);
        r19.A04 = new X.C37191pB(r0, r12, 1, r14);
        r12 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:195:0x03aa, code lost:
    
        r6.A00(r1 - r6.A01);
     */
    /* JADX WARN: Code restructure failed: missing block: B:196:0x03b0, code lost:
    
        if (r8 == false) goto L299;
     */
    /* JADX WARN: Code restructure failed: missing block: B:197:0x03b2, code lost:
    
        if (r12 != false) goto L297;
     */
    /* JADX WARN: Code restructure failed: missing block: B:199:0x03b6, code lost:
    
        r3 = new java.lang.StringBuilder();
        r3.append("Encountered invalid CRC value for PNG-EXIF chunk.\n recorded CRC value: ");
        r3.append(r9);
        r3.append(", calculated CRC value: ");
        r3.append(r8.getValue());
     */
    /* JADX WARN: Code restructure failed: missing block: B:201:0x03e0, code lost:
    
        throw new java.io.IOException("Encountered invalid PNG file--IHDR chunk should appear as the first chunk");
     */
    /* JADX WARN: Code restructure failed: missing block: B:202:0x03e1, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:205:0x03ed, code lost:
    
        if (r1 != 9) goto L212;
     */
    /* JADX WARN: Code restructure failed: missing block: B:206:0x03ef, code lost:
    
        r6.A00(84);
        r0 = new byte[4];
        r1 = new byte[4];
        r3 = new byte[4];
        r6.readFully(r0);
        r6.readFully(r1);
        r6.readFully(r3);
        r5 = java.nio.ByteBuffer.wrap(r0).getInt();
        r1 = java.nio.ByteBuffer.wrap(r1).getInt();
        r4 = java.nio.ByteBuffer.wrap(r3).getInt();
        r3 = new byte[r1];
        r6.A00(r5 - r6.A01);
        r6.readFully(r3);
        A0A(new X.C1pC(r3), r5, 5);
        r6.A00(r4 - r6.A01);
        r6.A02 = r8;
        r5 = r6.readInt();
        r4 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:207:0x043e, code lost:
    
        if (r4 >= r5) goto L302;
     */
    /* JADX WARN: Code restructure failed: missing block: B:208:0x0440, code lost:
    
        r3 = r6.readUnsignedShort();
        r1 = r6.readUnsignedShort();
     */
    /* JADX WARN: Code restructure failed: missing block: B:209:0x044a, code lost:
    
        if (r3 != 273) goto L211;
     */
    /* JADX WARN: Code restructure failed: missing block: B:210:0x044c, code lost:
    
        r3 = r6.readShort();
        r1 = r6.readShort();
        r5 = X.C37191pB.A02(r19.A06, r3);
        r4 = X.C37191pB.A02(r19.A06, r1);
        r3 = r19.A0B;
        r3[0].put("ImageLength", r5);
        r3[0].put("ImageWidth", r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:211:0x0472, code lost:
    
        r6.A00(r1);
        r4 = r4 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:213:0x047a, code lost:
    
        if (r1 != 14) goto L243;
     */
    /* JADX WARN: Code restructure failed: missing block: B:214:0x047c, code lost:
    
        r6.A02 = java.nio.ByteOrder.LITTLE_ENDIAN;
        r6.A00(4);
        r3 = r6.readInt() + 8;
        r6.A00(4);
        r9 = 12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:215:0x0490, code lost:
    
        r6.A00(r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:216:0x0493, code lost:
    
        r1 = new byte[4];
        r6.readFully(r1);
        r10 = r6.readInt();
        r9 = r9 + 8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:217:0x04a4, code lost:
    
        if (java.util.Arrays.equals(X.C37181pA.A0Q, r1) == false) goto L223;
     */
    /* JADX WARN: Code restructure failed: missing block: B:218:0x04a6, code lost:
    
        r8 = new byte[r10];
        r6.readFully(r8);
        r5 = X.C37181pA.A0K;
     */
    /* JADX WARN: Code restructure failed: missing block: B:219:0x04ad, code lost:
    
        if (r5 == null) goto L236;
     */
    /* JADX WARN: Code restructure failed: missing block: B:220:0x04af, code lost:
    
        r4 = r5.length;
     */
    /* JADX WARN: Code restructure failed: missing block: B:221:0x04b0, code lost:
    
        if (r10 < r4) goto L236;
     */
    /* JADX WARN: Code restructure failed: missing block: B:224:0x04b6, code lost:
    
        if ((r10 % 2) != 1) goto L226;
     */
    /* JADX WARN: Code restructure failed: missing block: B:225:0x04b8, code lost:
    
        r10 = r10 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:226:0x04ba, code lost:
    
        r9 = r9 + r10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:227:0x04bb, code lost:
    
        if (r9 == r3) goto L303;
     */
    /* JADX WARN: Code restructure failed: missing block: B:228:0x04bd, code lost:
    
        if (r9 > r3) goto L304;
     */
    /* JADX WARN: Code restructure failed: missing block: B:230:0x04c0, code lost:
    
        r3 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:231:0x04c1, code lost:
    
        if (r3 >= r4) goto L306;
     */
    /* JADX WARN: Code restructure failed: missing block: B:233:0x04c7, code lost:
    
        if (r8[r3] != r5[r3]) goto L307;
     */
    /* JADX WARN: Code restructure failed: missing block: B:234:0x04c9, code lost:
    
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:235:0x04cc, code lost:
    
        r8 = java.util.Arrays.copyOfRange(r8, r4, r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:236:0x04d0, code lost:
    
        r19.A01 = r9;
        A0H(r8, 0);
        A09(new X.C1pC(r8));
     */
    /* JADX WARN: Code restructure failed: missing block: B:238:0x04e5, code lost:
    
        throw new java.io.IOException("Encountered WebP file with invalid chunk size");
     */
    /* JADX WARN: Code restructure failed: missing block: B:239:0x04e6, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:242:0x04f6, code lost:
    
        throw new java.lang.IllegalArgumentException("Cannot create SeekableByteOrderedDataInputStream with stream that does not support mark/reset");
     */
    /* JADX WARN: Code restructure failed: missing block: B:315:?, code lost:
    
        throw new java.io.IOException(r3.toString());
     */
    /* JADX WARN: Code restructure failed: missing block: B:317:?, code lost:
    
        throw new java.io.IOException("Encountered corrupt PNG file.", r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:318:?, code lost:
    
        throw new java.io.IOException("Encountered corrupt WebP file.", r1);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C37181pA(java.io.InputStream r20) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 1310
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C37181pA.<init>(java.io.InputStream):void");
    }

    public static C37231pG A00(String str, int i, int i2) {
        return new C37231pG(str, i, i2);
    }

    private final String A01(String str) throws Throwable {
        C37191pB c37191pB;
        double d;
        StringBuilder sb;
        int i;
        String str2 = str;
        if ("ISOSpeedRatings".equals(str)) {
            str2 = "PhotographicSensitivity";
        }
        boolean zEquals = "Xmp".equals(str2);
        if (!zEquals || (i = this.A00) == 4 || ((i != 9 && i != 15 && i != 12 && i != 13) || (c37191pB = this.A04) == null)) {
            int i2 = 0;
            while (true) {
                if (i2 < 10) {
                    c37191pB = this.A0B[i2].get(str2);
                    if (c37191pB != null) {
                        break;
                    }
                    i2++;
                } else if (!zEquals || (c37191pB = this.A04) == null) {
                    c37191pB = null;
                }
            }
        }
        if (c37191pB != null) {
            if (!str.equals("GPSTimeStamp")) {
                if (!A0d.contains(str)) {
                    return c37191pB.A06(this.A06);
                }
                try {
                    Object objA05 = c37191pB.A05(this.A06);
                    if (objA05 == null) {
                        throw new NumberFormatException("NULL can't be converted to a double value");
                    }
                    if (objA05 instanceof String) {
                        d = Double.parseDouble((String) objA05);
                    } else if (objA05 instanceof long[]) {
                        long[] jArr = (long[]) objA05;
                        if (jArr.length != 1) {
                            throw new NumberFormatException("There are more than one component");
                        }
                        d = jArr[0];
                    } else if (objA05 instanceof int[]) {
                        int[] iArr = (int[]) objA05;
                        if (iArr.length != 1) {
                            throw new NumberFormatException("There are more than one component");
                        }
                        d = iArr[0];
                    } else if (objA05 instanceof double[]) {
                        double[] dArr = (double[]) objA05;
                        if (dArr.length != 1) {
                            throw new NumberFormatException("There are more than one component");
                        }
                        d = dArr[0];
                    } else {
                        if (!(objA05 instanceof C37211pE[])) {
                            throw new NumberFormatException("Couldn't find a double value");
                        }
                        C37211pE[] c37211pEArr = (C37211pE[]) objA05;
                        if (c37211pEArr.length != 1) {
                            throw new NumberFormatException("There are more than one component");
                        }
                        C37211pE c37211pE = c37211pEArr[0];
                        d = c37211pE.A01 / c37211pE.A00;
                    }
                    return Double.toString(d);
                } catch (NumberFormatException unused) {
                    return null;
                }
            }
            int i3 = c37191pB.A00;
            if (i3 == 5 || i3 == 10) {
                C37211pE[] c37211pEArr2 = (C37211pE[]) c37191pB.A05(this.A06);
                if (c37211pEArr2 != null && c37211pEArr2.length == 3) {
                    C37211pE c37211pE2 = c37211pEArr2[0];
                    Integer numValueOf = Integer.valueOf((int) (c37211pE2.A01 / c37211pE2.A00));
                    C37211pE c37211pE3 = c37211pEArr2[1];
                    Integer numValueOf2 = Integer.valueOf((int) (c37211pE3.A01 / c37211pE3.A00));
                    C37211pE c37211pE4 = c37211pEArr2[2];
                    return String.format("%02d:%02d:%02d", numValueOf, numValueOf2, Integer.valueOf((int) (c37211pE4.A01 / c37211pE4.A00)));
                }
                sb = new StringBuilder("Invalid GPS Timestamp array. array=");
                sb.append(Arrays.toString(c37211pEArr2));
            } else {
                sb = new StringBuilder("GPS Timestamp format is not rational. format=");
                sb.append(i3);
            }
            Log.w("ExifInterface", sb.toString());
        }
        return null;
    }

    public static ByteOrder A02(C1pC c1pC) throws IOException {
        short s = c1pC.readShort();
        if (s == 18761) {
            return ByteOrder.LITTLE_ENDIAN;
        }
        if (s == 19789) {
            return ByteOrder.BIG_ENDIAN;
        }
        throw AnonymousClass000.A0T(AbstractC10410d4.A0G("Invalid byte order: ", Integer.toHexString(s)));
    }

    private void A03() throws Throwable {
        String strA01 = A01("DateTimeOriginal");
        if (strA01 != null && A01("DateTime") == null) {
            HashMap<String, C37191pB> map = this.A0B[0];
            byte[] bytes = AbstractC10410d4.A0B(strA01, (char) 0).getBytes(A0C);
            map.put("DateTime", new C37191pB(-1L, bytes, 2, bytes.length));
        }
        if (A01("ImageWidth") == null) {
            this.A0B[0].put("ImageWidth", C37191pB.A03(this.A06, 0L));
        }
        if (A01("ImageLength") == null) {
            this.A0B[0].put("ImageLength", C37191pB.A03(this.A06, 0L));
        }
        if (A01("Orientation") == null) {
            this.A0B[0].put("Orientation", C37191pB.A03(this.A06, 0L));
        }
        if (A01("LightSource") == null) {
            this.A0B[1].put("LightSource", C37191pB.A03(this.A06, 0L));
        }
    }

    private void A04() throws Throwable {
        int i = 0;
        while (true) {
            HashMap<String, C37191pB>[] mapArr = this.A0B;
            if (i >= 10) {
                return;
            }
            HashMap<String, C37191pB> map = mapArr[i];
            map.size();
            Iterator itA0u = AnonymousClass001.A0u(map);
            while (itA0u.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
                C37191pB c37191pB = (C37191pB) entryA0x.getValue();
                entryA0x.getKey();
                c37191pB.toString();
                c37191pB.A06(this.A06);
            }
            i++;
        }
    }

    private void A05() {
        A06(0, 5);
        A06(0, 4);
        A06(5, 4);
        HashMap<String, C37191pB>[] mapArr = this.A0B;
        C37191pB c37191pB = mapArr[1].get("PixelXDimension");
        C37191pB c37191pB2 = mapArr[1].get("PixelYDimension");
        if (c37191pB != null && c37191pB2 != null) {
            mapArr[0].put("ImageWidth", c37191pB);
            mapArr[0].put("ImageLength", c37191pB2);
        }
        if (mapArr[4].isEmpty()) {
            HashMap<String, C37191pB> map = mapArr[5];
            C37191pB c37191pBA0N = AnonymousClass001.A0N("ImageLength", map);
            C37191pB c37191pBA0N2 = AnonymousClass001.A0N("ImageWidth", map);
            if (c37191pBA0N != null && c37191pBA0N2 != null) {
                int iA00 = C37191pB.A00(c37191pBA0N, this);
                int iA002 = C37191pB.A00(c37191pBA0N2, this);
                if (iA00 <= 512 && iA002 <= 512) {
                    mapArr[4] = mapArr[5];
                    mapArr[5] = AnonymousClass000.A0w();
                }
            }
        }
        HashMap<String, C37191pB> map2 = mapArr[4];
        C37191pB c37191pBA0N3 = AnonymousClass001.A0N("ImageLength", map2);
        C37191pB c37191pBA0N4 = AnonymousClass001.A0N("ImageWidth", map2);
        if (c37191pBA0N3 != null && c37191pBA0N4 != null) {
            C37191pB.A00(c37191pBA0N3, this);
            C37191pB.A00(c37191pBA0N4, this);
        }
        A07(0, "ThumbnailOrientation", "Orientation");
        A07(0, "ThumbnailImageLength", "ImageLength");
        A07(0, "ThumbnailImageWidth", "ImageWidth");
        A07(5, "ThumbnailOrientation", "Orientation");
        A07(5, "ThumbnailImageLength", "ImageLength");
        A07(5, "ThumbnailImageWidth", "ImageWidth");
        A07(4, "Orientation", "ThumbnailOrientation");
        A07(4, "ImageLength", "ThumbnailImageLength");
        A07(4, "ImageWidth", "ThumbnailImageWidth");
    }

    private void A06(int i, int i2) {
        HashMap<String, C37191pB>[] mapArr = this.A0B;
        HashMap<String, C37191pB> map = mapArr[i];
        if (map.isEmpty() || mapArr[i2].isEmpty()) {
            return;
        }
        C37191pB c37191pBA0N = AnonymousClass001.A0N("ImageLength", map);
        C37191pB c37191pBA0N2 = AnonymousClass001.A0N("ImageWidth", mapArr[i]);
        C37191pB c37191pBA0N3 = AnonymousClass001.A0N("ImageLength", mapArr[i2]);
        C37191pB c37191pBA0N4 = AnonymousClass001.A0N("ImageWidth", mapArr[i2]);
        if (c37191pBA0N == null || c37191pBA0N2 == null || c37191pBA0N3 == null || c37191pBA0N4 == null) {
            return;
        }
        int iA00 = C37191pB.A00(c37191pBA0N, this);
        int iA002 = C37191pB.A00(c37191pBA0N2, this);
        int iA003 = C37191pB.A00(c37191pBA0N3, this);
        int iA004 = C37191pB.A00(c37191pBA0N4, this);
        if (iA00 >= iA003 || iA002 >= iA004) {
            return;
        }
        HashMap<String, C37191pB> map2 = mapArr[i];
        mapArr[i] = mapArr[i2];
        mapArr[i2] = map2;
    }

    private void A07(int i, String str, String str2) {
        HashMap<String, C37191pB>[] mapArr = this.A0B;
        HashMap<String, C37191pB> map = mapArr[i];
        if (map.isEmpty() || map.get(str) == null) {
            return;
        }
        HashMap<String, C37191pB> map2 = mapArr[i];
        map2.put(str2, map2.get(str));
        mapArr[i].remove(str);
    }

    private void A08(C1pC c1pC) throws IOException {
        ByteOrder byteOrderA02 = A02(c1pC);
        this.A06 = byteOrderA02;
        c1pC.A02 = byteOrderA02;
        int unsignedShort = c1pC.readUnsignedShort();
        int i = this.A00;
        if (i != 7 && i != 10 && unsignedShort != 42) {
            throw AnonymousClass000.A0T(AbstractC10410d4.A0G("Invalid start code: ", Integer.toHexString(unsignedShort)));
        }
        int i2 = c1pC.readInt();
        if (i2 < 8) {
            throw AnonymousClass000.A0T(AbstractC10410d4.A0C("Invalid first Ifd offset: ", i2));
        }
        int i3 = i2 - 8;
        if (i3 > 0) {
            c1pC.A00(i3);
        }
    }

    private void A09(C1pC c1pC) throws Throwable {
        C37191pB c37191pBA0N;
        byte[] bArr;
        long[] jArr;
        long[] jArr2;
        String str;
        int length;
        int length2;
        C37191pB c37191pBA0N2;
        HashMap<String, C37191pB> map = this.A0B[4];
        C37191pB c37191pBA0N3 = AnonymousClass001.A0N("Compression", map);
        if (c37191pBA0N3 != null) {
            int iA00 = C37191pB.A00(c37191pBA0N3, this);
            if (iA00 != 1) {
                if (iA00 != 6) {
                    if (iA00 != 7) {
                        return;
                    }
                }
                c37191pBA0N = AnonymousClass001.A0N("JPEGInterchangeFormat", map);
                C37191pB c37191pBA0N4 = AnonymousClass001.A0N("JPEGInterchangeFormatLength", map);
                if (c37191pBA0N != null) {
                    return;
                } else {
                    return;
                }
            }
            C37191pB c37191pBA0N5 = AnonymousClass001.A0N("BitsPerSample", map);
            if (c37191pBA0N5 != null) {
                int[] iArr = (int[]) c37191pBA0N5.A05(this.A06);
                int[] iArr2 = A0U;
                if (!Arrays.equals(iArr2, iArr)) {
                    if (this.A00 != 3 || (c37191pBA0N2 = AnonymousClass001.A0N("PhotometricInterpretation", map)) == null) {
                        return;
                    }
                    int iA002 = C37191pB.A00(c37191pBA0N2, this);
                    if (iA002 == 1) {
                        if (!Arrays.equals(iArr, A0T)) {
                            return;
                        }
                    } else if (iA002 != 6 || !Arrays.equals(iArr, iArr2)) {
                        return;
                    }
                }
                C37191pB c37191pBA0N6 = AnonymousClass001.A0N("StripOffsets", map);
                C37191pB c37191pBA0N7 = AnonymousClass001.A0N("StripByteCounts", map);
                if (c37191pBA0N6 == null || c37191pBA0N7 == null) {
                    return;
                }
                Object objA05 = c37191pBA0N6.A05(this.A06);
                if (objA05 instanceof int[]) {
                    int length3 = ((int[]) objA05).length;
                    jArr = new long[length3];
                    for (int i = 0; i < length3; i++) {
                        jArr[i] = r4[i];
                    }
                } else {
                    jArr = objA05 instanceof long[] ? (long[]) objA05 : null;
                }
                Object objA052 = c37191pBA0N7.A05(this.A06);
                if (objA052 instanceof int[]) {
                    int length4 = ((int[]) objA052).length;
                    jArr2 = new long[length4];
                    for (int i2 = 0; i2 < length4; i2++) {
                        jArr2[i2] = r4[i2];
                    }
                } else {
                    jArr2 = objA052 instanceof long[] ? (long[]) objA052 : null;
                }
                if (jArr == null || (length = jArr.length) == 0) {
                    str = "stripOffsets should not be null or have zero length.";
                } else if (jArr2 == null || (length2 = jArr2.length) == 0) {
                    str = "stripByteCounts should not be null or have zero length.";
                } else if (length != length2) {
                    str = "stripOffsets and stripByteCounts should have same length.";
                } else {
                    long j = 0;
                    int i3 = 0;
                    do {
                        j += jArr2[i3];
                        i3++;
                    } while (i3 < length2);
                    bArr = new byte[(int) j];
                    int i4 = 0;
                    int i5 = 0;
                    int i6 = 0;
                    do {
                        int i7 = (int) jArr[i4];
                        int i8 = (int) jArr2[i4];
                        int i9 = i7 - i5;
                        if (i9 < 0) {
                            return;
                        }
                        try {
                            c1pC.A00(i9);
                            int i10 = i5 + i9;
                            byte[] bArr2 = new byte[i8];
                            c1pC.readFully(bArr2);
                            i5 = i10 + i8;
                            System.arraycopy(bArr2, 0, bArr, i6, i8);
                            i6 += i8;
                            i4++;
                        } catch (EOFException unused) {
                            return;
                        }
                    } while (i4 < length);
                }
                Log.w("ExifInterface", str);
                return;
            }
            return;
        }
        c37191pBA0N = AnonymousClass001.A0N("JPEGInterchangeFormat", map);
        C37191pB c37191pBA0N42 = AnonymousClass001.A0N("JPEGInterchangeFormatLength", map);
        if (c37191pBA0N != null || c37191pBA0N42 == null) {
            return;
        }
        int iA003 = C37191pB.A00(c37191pBA0N, this);
        int iA004 = C37191pB.A00(c37191pBA0N42, this);
        if (this.A00 == 7) {
            iA003 += this.A02;
        }
        if (iA003 <= 0 || iA004 <= 0 || this.A03 != null || this.A05 != null) {
            return;
        }
        bArr = new byte[iA004];
        c1pC.A00(iA003);
        c1pC.readFully(bArr);
        this.A08 = bArr;
    }

    /* JADX WARN: Code restructure failed: missing block: B:68:0x0138, code lost:
    
        r21.A02 = r20.A06;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x013c, code lost:
    
        return;
     */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0069 A[FALL_THROUGH] */
    /* JADX WARN: Removed duplicated region for block: B:56:0x00e0  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x00e9 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0A(X.C1pC r21, int r22, int r23) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 392
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C37181pA.A0A(X.1pC, int, int):void");
    }

    private void A0B(C37221pF c37221pF) throws Throwable {
        A08(c37221pF);
        A0D(c37221pF, 0);
        A0E(c37221pF, 0);
        A0E(c37221pF, 5);
        A0E(c37221pF, 4);
        A05();
        if (this.A00 == 8) {
            HashMap<String, C37191pB>[] mapArr = this.A0B;
            C37191pB c37191pBA0N = AnonymousClass001.A0N("MakerNote", mapArr[1]);
            if (c37191pBA0N != null) {
                C37221pF c37221pF2 = new C37221pF(c37191pBA0N.A03);
                c37221pF2.A04.mark(Integer.MAX_VALUE);
                c37221pF2.A02 = this.A06;
                c37221pF2.A00(6);
                A0D(c37221pF2, 9);
                C37191pB c37191pB = mapArr[9].get("ColorSpace");
                if (c37191pB != null) {
                    mapArr[1].put("ColorSpace", c37191pB);
                }
            }
        }
    }

    private void A0C(final C37221pF c37221pF, int i) throws IOException {
        String strExtractMetadata;
        String strExtractMetadata2;
        String strExtractMetadata3;
        int i2;
        int i3 = Build.VERSION.SDK_INT;
        if (i == 15 && i3 < 31) {
            throw AnonymousClass000.A0q("Reading EXIF from AVIF files is supported from SDK 31 and above");
        }
        MediaMetadataRetriever mediaMetadataRetriever = new MediaMetadataRetriever();
        try {
            try {
                mediaMetadataRetriever.setDataSource(new MediaDataSource() { // from class: X.1pD
                    public long A00;

                    @Override // java.io.Closeable, java.lang.AutoCloseable
                    public final void close() {
                    }

                    @Override // android.media.MediaDataSource
                    public final long getSize() {
                        return -1L;
                    }

                    @Override // android.media.MediaDataSource
                    public final int readAt(long j, byte[] bArr, int i4, int i5) throws IOException {
                        if (i5 == 0) {
                            return 0;
                        }
                        if (j < 0) {
                            return -1;
                        }
                        try {
                            long j2 = this.A00;
                            if (j2 != j) {
                                if (j2 >= 0 && j >= j2 + c37221pF.A04.available()) {
                                    return -1;
                                }
                                c37221pF.A01(j);
                                this.A00 = j;
                            }
                            C37221pF c37221pF2 = c37221pF;
                            DataInputStream dataInputStream = c37221pF2.A04;
                            if (i5 > dataInputStream.available()) {
                                i5 = dataInputStream.available();
                            }
                            int i6 = c37221pF2.read(bArr, i4, i5);
                            if (i6 >= 0) {
                                this.A00 += i6;
                                return i6;
                            }
                        } catch (IOException unused) {
                        }
                        this.A00 = -1L;
                        return -1;
                    }
                });
                String strExtractMetadata4 = mediaMetadataRetriever.extractMetadata(33);
                String strExtractMetadata5 = mediaMetadataRetriever.extractMetadata(34);
                String strExtractMetadata6 = mediaMetadataRetriever.extractMetadata(26);
                String strExtractMetadata7 = mediaMetadataRetriever.extractMetadata(17);
                if ("yes".equals(strExtractMetadata6)) {
                    strExtractMetadata = mediaMetadataRetriever.extractMetadata(29);
                    strExtractMetadata3 = mediaMetadataRetriever.extractMetadata(30);
                    strExtractMetadata2 = mediaMetadataRetriever.extractMetadata(31);
                } else if ("yes".equals(strExtractMetadata7)) {
                    strExtractMetadata = mediaMetadataRetriever.extractMetadata(18);
                    strExtractMetadata3 = mediaMetadataRetriever.extractMetadata(19);
                    strExtractMetadata2 = mediaMetadataRetriever.extractMetadata(24);
                } else {
                    strExtractMetadata = null;
                    strExtractMetadata2 = null;
                    strExtractMetadata3 = null;
                }
                if (strExtractMetadata != null) {
                    this.A0B[0].put("ImageWidth", C37191pB.A02(this.A06, Integer.parseInt(strExtractMetadata)));
                }
                if (strExtractMetadata3 != null) {
                    this.A0B[0].put("ImageLength", C37191pB.A02(this.A06, Integer.parseInt(strExtractMetadata3)));
                }
                if (strExtractMetadata2 != null) {
                    int i4 = Integer.parseInt(strExtractMetadata2);
                    if (i4 == 90) {
                        i2 = 6;
                    } else if (i4 != 180) {
                        i2 = 8;
                        if (i4 != 270) {
                            i2 = 1;
                        }
                    } else {
                        i2 = 3;
                    }
                    this.A0B[0].put("Orientation", C37191pB.A02(this.A06, i2));
                }
                if (strExtractMetadata4 != null && strExtractMetadata5 != null) {
                    int i5 = Integer.parseInt(strExtractMetadata4);
                    int i6 = Integer.parseInt(strExtractMetadata5);
                    if (i6 <= 6) {
                        throw AnonymousClass000.A0T("Invalid exif length");
                    }
                    c37221pF.A01(i5);
                    byte[] bArr = new byte[6];
                    c37221pF.readFully(bArr);
                    int i7 = i5 + 6;
                    int i8 = i6 - 6;
                    if (!Arrays.equals(bArr, A0K)) {
                        throw AnonymousClass000.A0T("Invalid identifier");
                    }
                    byte[] bArr2 = new byte[i8];
                    c37221pF.readFully(bArr2);
                    this.A01 = i7;
                    A0H(bArr2, 0);
                }
                String strExtractMetadata8 = mediaMetadataRetriever.extractMetadata(41);
                String strExtractMetadata9 = mediaMetadataRetriever.extractMetadata(42);
                if (strExtractMetadata8 != null && strExtractMetadata9 != null) {
                    int i9 = Integer.parseInt(strExtractMetadata8);
                    int i10 = Integer.parseInt(strExtractMetadata9);
                    long j = i9;
                    c37221pF.A01(j);
                    byte[] bArr3 = new byte[i10];
                    c37221pF.readFully(bArr3);
                    this.A04 = new C37191pB(j, bArr3, 1, i10);
                }
            } finally {
                try {
                    mediaMetadataRetriever.release();
                } catch (IOException unused) {
                }
            }
        } catch (RuntimeException e) {
            throw new UnsupportedOperationException("Failed to read EXIF from HEIF file. Given stream is either malformed or unsupported.", e);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:45:0x00af  */
    /* JADX WARN: Removed duplicated region for block: B:96:0x01dc  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x01de  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0D(X.C37221pF r36, int r37) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 481
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C37181pA.A0D(X.1pF, int):void");
    }

    private void A0E(C37221pF c37221pF, int i) throws Throwable {
        StringBuilder sbA0o;
        String string;
        C37191pB c37191pBA02;
        C37191pB c37191pBA022;
        HashMap<String, C37191pB>[] mapArr = this.A0B;
        C37191pB c37191pBA0N = AnonymousClass001.A0N("DefaultCropSize", mapArr[i]);
        C37191pB c37191pBA0N2 = AnonymousClass001.A0N("SensorTopBorder", mapArr[i]);
        C37191pB c37191pBA0N3 = AnonymousClass001.A0N("SensorLeftBorder", mapArr[i]);
        C37191pB c37191pBA0N4 = AnonymousClass001.A0N("SensorBottomBorder", mapArr[i]);
        C37191pB c37191pBA0N5 = AnonymousClass001.A0N("SensorRightBorder", mapArr[i]);
        if (c37191pBA0N != null) {
            int i2 = c37191pBA0N.A00;
            Object objA05 = c37191pBA0N.A05(this.A06);
            if (i2 == 5) {
                C37211pE[] c37211pEArr = (C37211pE[]) objA05;
                if (c37211pEArr == null || c37211pEArr.length != 2) {
                    sbA0o = AnonymousClass000.A0o("Invalid crop size values. cropSize=");
                    string = Arrays.toString(c37211pEArr);
                    Log.w("ExifInterface", AnonymousClass000.A0i(string, sbA0o));
                    return;
                } else {
                    c37191pBA02 = C37191pB.A01(c37211pEArr[0], this.A06);
                    c37191pBA022 = C37191pB.A01(c37211pEArr[1], this.A06);
                    mapArr[i].put("ImageWidth", c37191pBA02);
                    mapArr[i].put("ImageLength", c37191pBA022);
                    return;
                }
            }
            int[] iArr = (int[]) objA05;
            if (iArr == null || iArr.length != 2) {
                sbA0o = AnonymousClass000.A0o("Invalid crop size values. cropSize=");
                string = Arrays.toString(iArr);
                Log.w("ExifInterface", AnonymousClass000.A0i(string, sbA0o));
                return;
            } else {
                c37191pBA02 = C37191pB.A02(this.A06, iArr[0]);
                c37191pBA022 = C37191pB.A02(this.A06, iArr[1]);
                mapArr[i].put("ImageWidth", c37191pBA02);
                mapArr[i].put("ImageLength", c37191pBA022);
                return;
            }
        }
        if (c37191pBA0N2 != null && c37191pBA0N3 != null && c37191pBA0N4 != null && c37191pBA0N5 != null) {
            int iA00 = C37191pB.A00(c37191pBA0N2, this);
            int iA002 = C37191pB.A00(c37191pBA0N4, this);
            int iA003 = C37191pB.A00(c37191pBA0N5, this);
            int iA004 = C37191pB.A00(c37191pBA0N3, this);
            if (iA002 <= iA00 || iA003 <= iA004) {
                return;
            }
            C37191pB c37191pBA023 = C37191pB.A02(this.A06, iA002 - iA00);
            C37191pB c37191pBA024 = C37191pB.A02(this.A06, iA003 - iA004);
            mapArr[i].put("ImageLength", c37191pBA023);
            mapArr[i].put("ImageWidth", c37191pBA024);
            return;
        }
        C37191pB c37191pB = mapArr[i].get("ImageLength");
        C37191pB c37191pB2 = mapArr[i].get("ImageWidth");
        if (c37191pB == null || c37191pB2 == null) {
            C37191pB c37191pBA0N6 = AnonymousClass001.A0N("JPEGInterchangeFormat", mapArr[i]);
            C37191pB c37191pB3 = mapArr[i].get("JPEGInterchangeFormatLength");
            if (c37191pBA0N6 == null || c37191pB3 == null) {
                return;
            }
            int iA005 = C37191pB.A00(c37191pBA0N6, this);
            int iA006 = C37191pB.A00(c37191pBA0N6, this);
            c37221pF.A01(iA005);
            byte[] bArr = new byte[iA006];
            c37221pF.readFully(bArr);
            A0A(new C1pC(bArr), iA005, i);
        }
    }

    public static void A0F(String str, Object[] objArr, int i, int i2) {
        objArr[i] = new C37231pG(str, i, i2);
    }

    public static void A0G(String str, Object[] objArr, int i, int i2, int i3) {
        objArr[i3] = new C37231pG(str, i, i2);
    }

    private void A0H(byte[] bArr, int i) throws IOException {
        C37221pF c37221pF = new C37221pF(bArr);
        c37221pF.A04.mark(Integer.MAX_VALUE);
        A08(c37221pF);
        A0D(c37221pF, i);
    }
}
