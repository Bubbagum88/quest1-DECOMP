package kotlin;

import android.content.res.AssetManager;
import android.media.MediaDataSource;
import android.media.MediaMetadataRetriever;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.graphql.oculus.calls.TimezoneIDEnum;
import java.io.DataInputStream;
import java.io.FileDescriptor;
import java.io.IOException;
import java.nio.ByteOrder;
import java.nio.charset.Charset;
import java.text.SimpleDateFormat;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.TimeZone;
import java.util.regex.Pattern;

/* renamed from: X.2UJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2UJ {
    public static SimpleDateFormat A0C;
    public static SimpleDateFormat A0D;
    public static final Charset A0G;
    public static final byte[] A0L;
    public static final C2UP[][] A0Z;
    public static final HashMap<Integer, Integer> A0a;
    public static final HashSet<String> A0b;
    public static final Pattern A0e;
    public static final Pattern A0f;
    public static final Pattern A0g;
    public static final Pattern A0h;
    public static final byte[] A0i;
    public static final C2UP[] A0o;
    public static final C2UP[] A0p;
    public static final C2UP[] A0q;
    public static final C2UP[] A0r;
    public static final C2UP[] A0s;
    public static final C2UP[] A0t;
    public static final C2UP[] A0u;
    public static final C2UP[] A0v;
    public static final C2UP[] A0w;
    public static final C2UP[] A0x;
    public static final HashMap<Integer, C2UP>[] A0y;
    public static final HashMap<String, C2UP>[] A0z;
    public int A00;
    public int A01;
    public int A02;
    public AssetManager.AssetInputStream A03;
    public FileDescriptor A04;
    public ByteOrder A05;
    public Set<Integer> A06;
    public boolean A07;
    public byte[] A08;
    public int A09;
    public int A0A;
    public final HashMap<String, C2UK>[] A0B;
    public static final boolean A0H = Log.isLoggable("ExifInterface", 3);
    public static final List<Integer> A0d = Arrays.asList(1, 6, 3, 8);
    public static final List<Integer> A0c = Arrays.asList(2, 7, 4, 5);
    public static final int[] A0X = {8, 8, 8};
    public static final int[] A0W = {8};
    public static final byte[] A0M = {-1, -40, -1};
    public static final byte[] A0K = {102, 116, 121, 112};
    public static final byte[] A0J = {109, 105, 102, 49};
    public static final byte[] A0I = {104, 101, 105, 99};
    public static final byte[] A0N = {79, 76, 89, 77, 80, 0};
    public static final byte[] A0O = {79, 76, 89, 77, 80, 85, 83, 0, 73, 73};
    public static final byte[] A0S = {-119, 80, 78, 71, 13, 10, 26, 10};
    public static final byte[] A0P = {101, 88, 73, 102};
    public static final byte[] A0R = {73, 72, 68, 82};
    public static final byte[] A0Q = {73, 69, 78, 68};
    public static final byte[] A0U = {82, 73, 70, 70};
    public static final byte[] A0V = {87, 69, 66, 80};
    public static final byte[] A0T = {69, 88, 73, 70};
    public static final byte[] A0n = "VP8X".getBytes(Charset.defaultCharset());
    public static final byte[] A0m = "VP8L".getBytes(Charset.defaultCharset());
    public static final byte[] A0l = "VP8 ".getBytes(Charset.defaultCharset());
    public static final byte[] A0j = "ANIM".getBytes(Charset.defaultCharset());
    public static final byte[] A0k = "ANMF".getBytes(Charset.defaultCharset());
    public static final String[] A0F = {"", "BYTE", "STRING", "USHORT", "ULONG", "URATIONAL", "SBYTE", "UNDEFINED", "SSHORT", "SLONG", "SRATIONAL", "SINGLE", "DOUBLE", "IFD"};
    public static final int[] A0Y = {0, 1, 1, 2, 4, 8, 1, 1, 2, 4, 8, 4, 8, 1};
    public static final byte[] A0E = {65, 83, 67, 73, 73, 0, 0, 0};

    private void A06() {
        int i = 0;
        while (true) {
            HashMap<String, C2UK>[] hashMapArr = this.A0B;
            if (i >= hashMapArr.length) {
                return;
            }
            HashMap<String, C2UK> hashMap = hashMapArr[i];
            hashMap.size();
            Iterator<Map.Entry<String, C2UK>> it = hashMap.entrySet().iterator();
            while (it.hasNext()) {
                Map.Entry A0w2 = AnonymousClass001.A0w(it);
                C2UK c2uk = (C2UK) A0w2.getValue();
                A0w2.getKey();
                c2uk.toString();
                c2uk.A05(this.A05);
            }
            i++;
        }
    }

    private void A07() throws IOException {
        A08(0, 5);
        A08(0, 4);
        A08(5, 4);
        HashMap<String, C2UK>[] hashMapArr = this.A0B;
        C2UK c2uk = hashMapArr[1].get("PixelXDimension");
        C2UK c2uk2 = hashMapArr[1].get("PixelYDimension");
        if (c2uk != null && c2uk2 != null) {
            hashMapArr[0].put("ImageWidth", c2uk);
            hashMapArr[0].put("ImageLength", c2uk2);
        }
        if (hashMapArr[4].isEmpty()) {
            HashMap<String, C2UK> hashMap = hashMapArr[5];
            C2UK A01 = A01("ImageLength", hashMap);
            C2UK A012 = A01("ImageWidth", hashMap);
            if (A01 != null && A012 != null) {
                int A00 = A00(A01, this);
                int A002 = A00(A012, this);
                if (A00 <= 512 && A002 <= 512) {
                    hashMapArr[4] = hashMapArr[5];
                    hashMapArr[5] = AnonymousClass001.A0p();
                }
            }
        }
        HashMap<String, C2UK> hashMap2 = hashMapArr[4];
        C2UK A013 = A01("ImageLength", hashMap2);
        C2UK A014 = A01("ImageWidth", hashMap2);
        if (A013 != null && A014 != null) {
            A00(A013, this);
            A00(A014, this);
        }
        A09(0, "ThumbnailOrientation", "Orientation");
        A09(0, "ThumbnailImageLength", "ImageLength");
        A09(0, "ThumbnailImageWidth", "ImageWidth");
        A09(5, "ThumbnailOrientation", "Orientation");
        A09(5, "ThumbnailImageLength", "ImageLength");
        A09(5, "ThumbnailImageWidth", "ImageWidth");
        A09(4, "Orientation", "ThumbnailOrientation");
        A09(4, "ImageLength", "ThumbnailImageLength");
        A09(4, "ImageWidth", "ThumbnailImageWidth");
    }

    static {
        C2UP[] c2upArr = new C2UP[42];
        boolean A1a = C1Gc.A1a(new C2UP[]{A02("NewSubfileType", 254, 4), A02("SubfileType", 255, 4), new C2UP("ImageWidth", 256, 3, 4), new C2UP("ImageLength", 257, 3, 4), A02("BitsPerSample", 258, 3), A02("Compression", 259, 3), A02("PhotometricInterpretation", 262, 3), A02("ImageDescription", 270, 2), A02("Make", 271, 2), A02("Model", 272, 2), new C2UP("StripOffsets", 273, 3, 4), A02("Orientation", 274, 3), A02("SamplesPerPixel", 277, 3), new C2UP("RowsPerStrip", 278, 3, 4), new C2UP("StripByteCounts", 279, 3, 4), A02("XResolution", 282, 5), A02("YResolution", 283, 5), A02("PlanarConfiguration", 284, 3), A02("ResolutionUnit", 296, 3), A02("TransferFunction", 301, 3), A02("Software", 305, 2), A02("DateTime", 306, 2), A02("Artist", 315, 2), A02("WhitePoint", 318, 5), A02("PrimaryChromaticities", 319, 5), A02("SubIFDPointer", 330, 4), A02("JPEGInterchangeFormat", 513, 4)}, c2upArr);
        System.arraycopy(new C2UP[]{A02("JPEGInterchangeFormatLength", 514, 4), A02("YCbCrCoefficients", 529, 5), A02("YCbCrSubSampling", 530, 3), A02("YCbCrPositioning", 531, 3), A02("ReferenceBlackWhite", 532, 5), A02("Copyright", 33432, 2), A02("ExifIFDPointer", 34665, 4), A02("GPSInfoIFDPointer", 34853, 4), new C2UP("SensorTopBorder", 4, 4), A02("SensorLeftBorder", 5, 4), A02("SensorBottomBorder", 6, 4), A02("SensorRightBorder", 7, 4), A02("ISO", 23, 3), A02("JpgFromRaw", 46, 7), A02("Xmp", 700, 1)}, A1a ? 1 : 0, c2upArr, 27, 15);
        A0t = c2upArr;
        C2UP[] c2upArr2 = new C2UP[74];
        System.arraycopy(new C2UP[]{A02("ExposureTime", 33434, 5), A02("FNumber", 33437, 5), A02("ExposureProgram", 34850, 3), A02("SpectralSensitivity", 34852, 2), A02("PhotographicSensitivity", 34855, 3), A02("OECF", 34856, 7), A02("SensitivityType", 34864, 3), A02("StandardOutputSensitivity", 34865, 4), A02("RecommendedExposureIndex", 34866, 4), A02("ISOSpeed", 34867, 4), A02("ISOSpeedLatitudeyyy", 34868, 4), A02("ISOSpeedLatitudezzz", 34869, 4), A02("ExifVersion", 36864, 2), A02("DateTimeOriginal", 36867, 2), A02("DateTimeDigitized", 36868, 2), A02("OffsetTime", 36880, 2), A02("OffsetTimeOriginal", 36881, 2), A02("OffsetTimeDigitized", 36882, 2), A02("ComponentsConfiguration", 37121, 7), A02("CompressedBitsPerPixel", 37122, 5), A02("ShutterSpeedValue", 37377, 10), A02("ApertureValue", 37378, 5), A02("BrightnessValue", 37379, 10), A02("ExposureBiasValue", 37380, 10), A02("MaxApertureValue", 37381, 5), A02("SubjectDistance", 37382, 5), A02("MeteringMode", 37383, 3)}, A1a ? 1 : 0, c2upArr2, A1a ? 1 : 0, 27);
        System.arraycopy(new C2UP[]{A02("LightSource", 37384, 3), A02("Flash", 37385, 3), A02("FocalLength", 37386, 5), A02("SubjectArea", 37396, 3), A02("MakerNote", 37500, 7), A02("UserComment", 37510, 7), A02("SubSecTime", 37520, 2), A02("SubSecTimeOriginal", 37521, 2), A02("SubSecTimeDigitized", 37522, 2), A02("FlashpixVersion", 40960, 7), A02("ColorSpace", 40961, 3), new C2UP("PixelXDimension", 40962, 3, 4), new C2UP("PixelYDimension", 40963, 3, 4), A02("RelatedSoundFile", 40964, 2), A02("InteroperabilityIFDPointer", 40965, 4), A02("FlashEnergy", 41483, 5), A02("SpatialFrequencyResponse", 41484, 7), A02("FocalPlaneXResolution", 41486, 5), A02("FocalPlaneYResolution", 41487, 5), A02("FocalPlaneResolutionUnit", 41488, 3), A02("SubjectLocation", 41492, 3), A02("ExposureIndex", 41493, 5), A02("SensingMethod", 41495, 3), A02("FileSource", 41728, 7), A02("SceneType", 41729, 7), A02("CFAPattern", 41730, 7), A02("CustomRendered", 41985, 3)}, A1a ? 1 : 0, c2upArr2, 27, 27);
        System.arraycopy(new C2UP[]{A02("ExposureMode", 41986, 3), A02("WhiteBalance", 41987, 3), A02("DigitalZoomRatio", 41988, 5), A02("FocalLengthIn35mmFilm", 41989, 3), A02("SceneCaptureType", 41990, 3), A02("GainControl", 41991, 3), A02("Contrast", 41992, 3), A02("Saturation", 41993, 3), A02("Sharpness", 41994, 3), A02("DeviceSettingDescription", 41995, 7), A02("SubjectDistanceRange", 41996, 3), A02("ImageUniqueID", 42016, 2), A02("CameraOwnerName", 42032, 2), A02("BodySerialNumber", 42033, 2), A02("LensSpecification", 42034, 5), A02("LensMake", 42035, 2), A02("LensModel", 42036, 2), A02("Gamma", 42240, 5), A02("DNGVersion", 50706, 1), new C2UP("DefaultCropSize", 50720, 3, 4)}, A1a ? 1 : 0, c2upArr2, 54, 20);
        A0p = c2upArr2;
        C2UP[] c2upArr3 = new C2UP[32];
        System.arraycopy(new C2UP[]{A02("GPSVersionID", A1a ? 1 : 0, 1), A02("GPSLatitudeRef", 1, 2), new C2UP("GPSLatitude", 2, 5, 10), A02("GPSLongitudeRef", 3, 2), new C2UP("GPSLongitude", 4, 5, 10), A02("GPSAltitudeRef", 5, 1), A02("GPSAltitude", 6, 5), A02("GPSTimeStamp", 7, 5), A02("GPSSatellites", 8, 2), A02("GPSStatus", 9, 2), A02("GPSMeasureMode", 10, 2), A02("GPSDOP", 11, 5), A02("GPSSpeedRef", 12, 2), A02("GPSSpeed", 13, 5), A02("GPSTrackRef", 14, 2), A02("GPSTrack", 15, 5), A02("GPSImgDirectionRef", 16, 2), A02("GPSImgDirection", 17, 5), A02("GPSMapDatum", 18, 2), A02("GPSDestLatitudeRef", 19, 2), A02("GPSDestLatitude", 20, 5), A02("GPSDestLongitudeRef", 21, 2), A02("GPSDestLongitude", 22, 5), A02("GPSDestBearingRef", 23, 2), A02("GPSDestBearing", 24, 5), A02("GPSDestDistanceRef", 25, 2), A02("GPSDestDistance", 26, 5)}, A1a ? 1 : 0, c2upArr3, A1a ? 1 : 0, 27);
        System.arraycopy(new C2UP[]{A02("GPSProcessingMethod", 27, 7), A02("GPSAreaInformation", 28, 7), A02("GPSDateStamp", 29, 2), A02("GPSDifferential", 30, 3), A02("GPSHPositioningError", 31, 5)}, A1a ? 1 : 0, c2upArr3, 27, 5);
        A0q = c2upArr3;
        C2UP[] c2upArr4 = {A02("InteroperabilityIndex", 1, 2)};
        A0r = c2upArr4;
        C2UP[] c2upArr5 = new C2UP[38];
        System.arraycopy(new C2UP[]{A02("NewSubfileType", 254, 4), A02("SubfileType", 255, 4), new C2UP("ThumbnailImageWidth", 256, 3, 4), new C2UP("ThumbnailImageLength", 257, 3, 4), A02("BitsPerSample", 258, 3), A02("Compression", 259, 3), A02("PhotometricInterpretation", 262, 3), A02("ImageDescription", 270, 2), A02("Make", 271, 2), A02("Model", 272, 2), new C2UP("StripOffsets", 273, 3, 4), A02("ThumbnailOrientation", 274, 3), A02("SamplesPerPixel", 277, 3), new C2UP("RowsPerStrip", 278, 3, 4), new C2UP("StripByteCounts", 279, 3, 4), A02("XResolution", 282, 5), A02("YResolution", 283, 5), A02("PlanarConfiguration", 284, 3), A02("ResolutionUnit", 296, 3), A02("TransferFunction", 301, 3), A02("Software", 305, 2), A02("DateTime", 306, 2), A02("Artist", 315, 2), A02("WhitePoint", 318, 5), A02("PrimaryChromaticities", 319, 5), A02("SubIFDPointer", 330, 4), A02("JPEGInterchangeFormat", 513, 4)}, A1a ? 1 : 0, c2upArr5, A1a ? 1 : 0, 27);
        System.arraycopy(new C2UP[]{A02("JPEGInterchangeFormatLength", 514, 4), A02("YCbCrCoefficients", 529, 5), A02("YCbCrSubSampling", 530, 3), A02("YCbCrPositioning", 531, 3), A02("ReferenceBlackWhite", 532, 5), A02("Xmp", 700, 1), A02("Copyright", 33432, 2), A02("ExifIFDPointer", 34665, 4), A02("GPSInfoIFDPointer", 34853, 4), A02("DNGVersion", 50706, 1), new C2UP("DefaultCropSize", 50720, 3, 4)}, A1a ? 1 : 0, c2upArr5, 27, 11);
        A0s = c2upArr5;
        C2UP[] c2upArr6 = {A02("ThumbnailImage", 256, 7), A02("CameraSettingsIFDPointer", 8224, 4), A02("ImageProcessingIFDPointer", 8256, 4)};
        A0w = c2upArr6;
        C2UP[] c2upArr7 = {A02("PreviewImageStart", 257, 4), A02("PreviewImageLength", 258, 4)};
        A0u = c2upArr7;
        C2UP[] c2upArr8 = {A02("AspectFrame", 4371, 3)};
        A0v = c2upArr8;
        C2UP[] c2upArr9 = {A02("ColorSpace", 55, 3)};
        A0x = c2upArr9;
        A0Z = new C2UP[][]{c2upArr, c2upArr2, c2upArr3, c2upArr4, c2upArr5, c2upArr, c2upArr6, c2upArr7, c2upArr8, c2upArr9};
        A0o = new C2UP[]{A02("SubIFDPointer", 330, 4), A02("ExifIFDPointer", 34665, 4), A02("GPSInfoIFDPointer", 34853, 4), A02("InteroperabilityIFDPointer", 40965, 4), A02("CameraSettingsIFDPointer", 8224, 1), A02("ImageProcessingIFDPointer", 8256, 1)};
        A0y = new HashMap[10];
        A0z = new HashMap[10];
        A0b = C1Gc.A12(new String[]{"FNumber", "DigitalZoomRatio", "ExposureTime", "SubjectDistance", "GPSTimeStamp"});
        A0a = AnonymousClass001.A0p();
        Charset forName = Charset.forName("US-ASCII");
        A0G = forName;
        A0L = "Exif\u0000\u0000".getBytes(forName);
        A0i = "http://ns.adobe.com/xap/1.0/\u0000".getBytes(forName);
        Locale locale = Locale.US;
        SimpleDateFormat simpleDateFormat = new SimpleDateFormat("yyyy:MM:dd HH:mm:ss", locale);
        A0C = simpleDateFormat;
        simpleDateFormat.setTimeZone(TimeZone.getTimeZone(TimezoneIDEnum.UTC));
        SimpleDateFormat simpleDateFormat2 = new SimpleDateFormat("yyyy-MM-dd HH:mm:ss", locale);
        A0D = simpleDateFormat2;
        simpleDateFormat2.setTimeZone(TimeZone.getTimeZone(TimezoneIDEnum.UTC));
        int i = 0;
        while (true) {
            C2UP[][] c2upArr10 = A0Z;
            if (i >= c2upArr10.length) {
                HashMap<Integer, Integer> hashMap = A0a;
                C2UP[] c2upArr11 = A0o;
                A0J(5, hashMap, c2upArr11, A1a ? 1 : 0);
                A0J(1, hashMap, c2upArr11, 1);
                A0J(2, hashMap, c2upArr11, 2);
                A0J(3, hashMap, c2upArr11, 3);
                A0J(7, hashMap, c2upArr11, 4);
                A0J(8, hashMap, c2upArr11, 5);
                A0h = Pattern.compile(".*[1-9].*");
                A0g = Pattern.compile("^(\\d{2}):(\\d{2}):(\\d{2})$");
                A0e = Pattern.compile("^(\\d{4}):(\\d{2}):(\\d{2})\\s(\\d{2}):(\\d{2}):(\\d{2})$");
                A0f = Pattern.compile("^(\\d{4})-(\\d{2})-(\\d{2})\\s(\\d{2}):(\\d{2}):(\\d{2})$");
                return;
            }
            HashMap<Integer, C2UP>[] hashMapArr = A0y;
            hashMapArr[i] = AnonymousClass001.A0p();
            HashMap<String, C2UP>[] hashMapArr2 = A0z;
            hashMapArr2[i] = AnonymousClass001.A0p();
            for (C2UP c2up : c2upArr10[i]) {
                hashMapArr[i].put(Integer.valueOf(c2up.A00), c2up);
                hashMapArr2[i].put(c2up.A03, c2up);
            }
            i++;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:126:0x02d5 A[Catch: IOException | UnsupportedOperationException -> 0x04d7, IOException | UnsupportedOperationException -> 0x04d7, all -> 0x04f2, TryCatch #9 {IOException | UnsupportedOperationException -> 0x04d7, blocks: (B:10:0x002b, B:27:0x0054, B:27:0x0054, B:28:0x0067, B:28:0x0067, B:30:0x006c, B:30:0x006c, B:34:0x0072, B:34:0x0072, B:35:0x007d, B:35:0x007d, B:37:0x0080, B:37:0x0080, B:70:0x00f8, B:70:0x00f8, B:71:0x0190, B:71:0x0190, B:79:0x01a1, B:79:0x01a1, B:81:0x01ac, B:81:0x01ac, B:82:0x01af, B:82:0x01af, B:86:0x01bd, B:86:0x01bd, B:88:0x01cd, B:88:0x01cd, B:91:0x01fe, B:91:0x01fe, B:92:0x0201, B:92:0x0201, B:95:0x0219, B:95:0x0219, B:96:0x0228, B:96:0x0228, B:98:0x0234, B:98:0x0234, B:100:0x023e, B:100:0x023e, B:102:0x0242, B:102:0x0242, B:104:0x0249, B:104:0x0249, B:106:0x0250, B:106:0x0250, B:108:0x0258, B:108:0x0258, B:109:0x025c, B:109:0x025c, B:110:0x0278, B:110:0x0278, B:111:0x01f6, B:111:0x01f6, B:116:0x028d, B:116:0x028d, B:118:0x029c, B:118:0x029c, B:119:0x02aa, B:119:0x02aa, B:122:0x02bf, B:122:0x02bf, B:123:0x02c6, B:123:0x02c6, B:124:0x02cb, B:124:0x02cb, B:126:0x02d5, B:126:0x02d5, B:129:0x02de, B:129:0x02de, B:131:0x02e6, B:131:0x02e6, B:133:0x02f4, B:133:0x02f4, B:135:0x02fa, B:135:0x02fa, B:138:0x0302, B:138:0x0302, B:162:0x03a1, B:162:0x03a1, B:140:0x030a, B:140:0x030a, B:142:0x0312, B:142:0x0312, B:146:0x031a, B:146:0x031a, B:148:0x0322, B:148:0x0322, B:150:0x0338, B:150:0x0338, B:151:0x034f, B:151:0x034f, B:153:0x036d, B:153:0x036d, B:155:0x0378, B:155:0x0378, B:157:0x038e, B:157:0x038e, B:144:0x0348, B:144:0x0348, B:161:0x039b, B:161:0x039b, B:163:0x03a2, B:163:0x03a2, B:282:0x04d6, B:282:0x04d6, B:167:0x03ae, B:167:0x03ae, B:169:0x03fe, B:169:0x03fe, B:173:0x040a, B:173:0x040a, B:171:0x0430, B:171:0x0430, B:177:0x043a, B:177:0x043a, B:179:0x0456, B:179:0x0456, B:181:0x045e, B:181:0x045e, B:196:0x046e, B:196:0x046e, B:198:0x0476, B:198:0x0476, B:199:0x048f, B:199:0x048f, B:201:0x049a, B:201:0x049a, B:203:0x04b0, B:203:0x04b0, B:193:0x04ca, B:193:0x04ca, B:183:0x0482, B:183:0x0482, B:185:0x0487, B:185:0x0487, B:186:0x0489, B:186:0x0489, B:190:0x0453, B:190:0x0453, B:208:0x04cb, B:208:0x04cb, B:192:0x04c4, B:192:0x04c4, B:206:0x04bd, B:206:0x04bd, B:222:0x00ff, B:222:0x00ff, B:283:0x0103, B:283:0x0103, B:281:0x04d3, B:281:0x04d3, B:232:0x0121, B:232:0x0121, B:278:0x0125, B:278:0x0125, B:243:0x0144, B:243:0x0144, B:274:0x0148, B:274:0x0148, B:247:0x0152, B:247:0x0152, B:249:0x0157, B:249:0x0157, B:253:0x0160, B:253:0x0160, B:255:0x0165, B:255:0x0165, B:257:0x016b, B:257:0x016b, B:262:0x016f, B:262:0x016f, B:264:0x0174, B:264:0x0174, B:266:0x017e, B:266:0x017e, B:39:0x0087, B:39:0x0087, B:32:0x008a, B:32:0x008a), top: B:9:0x002b, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:127:0x02da  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x04ee A[DONT_GENERATE] */
    /* JADX WARN: Removed duplicated region for block: B:25:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:290:0x018f A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:30:0x006c A[Catch: IOException | UnsupportedOperationException -> 0x04d7, IOException | UnsupportedOperationException -> 0x04d7, all -> 0x04f2, TryCatch #9 {IOException | UnsupportedOperationException -> 0x04d7, blocks: (B:10:0x002b, B:27:0x0054, B:27:0x0054, B:28:0x0067, B:28:0x0067, B:30:0x006c, B:30:0x006c, B:34:0x0072, B:34:0x0072, B:35:0x007d, B:35:0x007d, B:37:0x0080, B:37:0x0080, B:70:0x00f8, B:70:0x00f8, B:71:0x0190, B:71:0x0190, B:79:0x01a1, B:79:0x01a1, B:81:0x01ac, B:81:0x01ac, B:82:0x01af, B:82:0x01af, B:86:0x01bd, B:86:0x01bd, B:88:0x01cd, B:88:0x01cd, B:91:0x01fe, B:91:0x01fe, B:92:0x0201, B:92:0x0201, B:95:0x0219, B:95:0x0219, B:96:0x0228, B:96:0x0228, B:98:0x0234, B:98:0x0234, B:100:0x023e, B:100:0x023e, B:102:0x0242, B:102:0x0242, B:104:0x0249, B:104:0x0249, B:106:0x0250, B:106:0x0250, B:108:0x0258, B:108:0x0258, B:109:0x025c, B:109:0x025c, B:110:0x0278, B:110:0x0278, B:111:0x01f6, B:111:0x01f6, B:116:0x028d, B:116:0x028d, B:118:0x029c, B:118:0x029c, B:119:0x02aa, B:119:0x02aa, B:122:0x02bf, B:122:0x02bf, B:123:0x02c6, B:123:0x02c6, B:124:0x02cb, B:124:0x02cb, B:126:0x02d5, B:126:0x02d5, B:129:0x02de, B:129:0x02de, B:131:0x02e6, B:131:0x02e6, B:133:0x02f4, B:133:0x02f4, B:135:0x02fa, B:135:0x02fa, B:138:0x0302, B:138:0x0302, B:162:0x03a1, B:162:0x03a1, B:140:0x030a, B:140:0x030a, B:142:0x0312, B:142:0x0312, B:146:0x031a, B:146:0x031a, B:148:0x0322, B:148:0x0322, B:150:0x0338, B:150:0x0338, B:151:0x034f, B:151:0x034f, B:153:0x036d, B:153:0x036d, B:155:0x0378, B:155:0x0378, B:157:0x038e, B:157:0x038e, B:144:0x0348, B:144:0x0348, B:161:0x039b, B:161:0x039b, B:163:0x03a2, B:163:0x03a2, B:282:0x04d6, B:282:0x04d6, B:167:0x03ae, B:167:0x03ae, B:169:0x03fe, B:169:0x03fe, B:173:0x040a, B:173:0x040a, B:171:0x0430, B:171:0x0430, B:177:0x043a, B:177:0x043a, B:179:0x0456, B:179:0x0456, B:181:0x045e, B:181:0x045e, B:196:0x046e, B:196:0x046e, B:198:0x0476, B:198:0x0476, B:199:0x048f, B:199:0x048f, B:201:0x049a, B:201:0x049a, B:203:0x04b0, B:203:0x04b0, B:193:0x04ca, B:193:0x04ca, B:183:0x0482, B:183:0x0482, B:185:0x0487, B:185:0x0487, B:186:0x0489, B:186:0x0489, B:190:0x0453, B:190:0x0453, B:208:0x04cb, B:208:0x04cb, B:192:0x04c4, B:192:0x04c4, B:206:0x04bd, B:206:0x04bd, B:222:0x00ff, B:222:0x00ff, B:283:0x0103, B:283:0x0103, B:281:0x04d3, B:281:0x04d3, B:232:0x0121, B:232:0x0121, B:278:0x0125, B:278:0x0125, B:243:0x0144, B:243:0x0144, B:274:0x0148, B:274:0x0148, B:247:0x0152, B:247:0x0152, B:249:0x0157, B:249:0x0157, B:253:0x0160, B:253:0x0160, B:255:0x0165, B:255:0x0165, B:257:0x016b, B:257:0x016b, B:262:0x016f, B:262:0x016f, B:264:0x0174, B:264:0x0174, B:266:0x017e, B:266:0x017e, B:39:0x0087, B:39:0x0087, B:32:0x008a, B:32:0x008a), top: B:9:0x002b, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:98:0x0234 A[Catch: IOException | UnsupportedOperationException -> 0x04d7, IOException | UnsupportedOperationException -> 0x04d7, all -> 0x04f2, TryCatch #9 {IOException | UnsupportedOperationException -> 0x04d7, blocks: (B:10:0x002b, B:27:0x0054, B:27:0x0054, B:28:0x0067, B:28:0x0067, B:30:0x006c, B:30:0x006c, B:34:0x0072, B:34:0x0072, B:35:0x007d, B:35:0x007d, B:37:0x0080, B:37:0x0080, B:70:0x00f8, B:70:0x00f8, B:71:0x0190, B:71:0x0190, B:79:0x01a1, B:79:0x01a1, B:81:0x01ac, B:81:0x01ac, B:82:0x01af, B:82:0x01af, B:86:0x01bd, B:86:0x01bd, B:88:0x01cd, B:88:0x01cd, B:91:0x01fe, B:91:0x01fe, B:92:0x0201, B:92:0x0201, B:95:0x0219, B:95:0x0219, B:96:0x0228, B:96:0x0228, B:98:0x0234, B:98:0x0234, B:100:0x023e, B:100:0x023e, B:102:0x0242, B:102:0x0242, B:104:0x0249, B:104:0x0249, B:106:0x0250, B:106:0x0250, B:108:0x0258, B:108:0x0258, B:109:0x025c, B:109:0x025c, B:110:0x0278, B:110:0x0278, B:111:0x01f6, B:111:0x01f6, B:116:0x028d, B:116:0x028d, B:118:0x029c, B:118:0x029c, B:119:0x02aa, B:119:0x02aa, B:122:0x02bf, B:122:0x02bf, B:123:0x02c6, B:123:0x02c6, B:124:0x02cb, B:124:0x02cb, B:126:0x02d5, B:126:0x02d5, B:129:0x02de, B:129:0x02de, B:131:0x02e6, B:131:0x02e6, B:133:0x02f4, B:133:0x02f4, B:135:0x02fa, B:135:0x02fa, B:138:0x0302, B:138:0x0302, B:162:0x03a1, B:162:0x03a1, B:140:0x030a, B:140:0x030a, B:142:0x0312, B:142:0x0312, B:146:0x031a, B:146:0x031a, B:148:0x0322, B:148:0x0322, B:150:0x0338, B:150:0x0338, B:151:0x034f, B:151:0x034f, B:153:0x036d, B:153:0x036d, B:155:0x0378, B:155:0x0378, B:157:0x038e, B:157:0x038e, B:144:0x0348, B:144:0x0348, B:161:0x039b, B:161:0x039b, B:163:0x03a2, B:163:0x03a2, B:282:0x04d6, B:282:0x04d6, B:167:0x03ae, B:167:0x03ae, B:169:0x03fe, B:169:0x03fe, B:173:0x040a, B:173:0x040a, B:171:0x0430, B:171:0x0430, B:177:0x043a, B:177:0x043a, B:179:0x0456, B:179:0x0456, B:181:0x045e, B:181:0x045e, B:196:0x046e, B:196:0x046e, B:198:0x0476, B:198:0x0476, B:199:0x048f, B:199:0x048f, B:201:0x049a, B:201:0x049a, B:203:0x04b0, B:203:0x04b0, B:193:0x04ca, B:193:0x04ca, B:183:0x0482, B:183:0x0482, B:185:0x0487, B:185:0x0487, B:186:0x0489, B:186:0x0489, B:190:0x0453, B:190:0x0453, B:208:0x04cb, B:208:0x04cb, B:192:0x04c4, B:192:0x04c4, B:206:0x04bd, B:206:0x04bd, B:222:0x00ff, B:222:0x00ff, B:283:0x0103, B:283:0x0103, B:281:0x04d3, B:281:0x04d3, B:232:0x0121, B:232:0x0121, B:278:0x0125, B:278:0x0125, B:243:0x0144, B:243:0x0144, B:274:0x0148, B:274:0x0148, B:247:0x0152, B:247:0x0152, B:249:0x0157, B:249:0x0157, B:253:0x0160, B:253:0x0160, B:255:0x0165, B:255:0x0165, B:257:0x016b, B:257:0x016b, B:262:0x016f, B:262:0x016f, B:264:0x0174, B:264:0x0174, B:266:0x017e, B:266:0x017e, B:39:0x0087, B:39:0x0087, B:32:0x008a, B:32:0x008a), top: B:9:0x002b, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:9:0x002b A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C2UJ(@androidx.annotation.NonNull java.io.InputStream r20) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 1285
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2UJ.<init>(java.io.InputStream):void");
    }

    public static int A00(C2UK c2uk, C2UJ c2uj) {
        return c2uk.A03(c2uj.A05);
    }

    public static C2UP A02(String str, int i, int i2) {
        return new C2UP(str, i, i2);
    }

    @Nullable
    private final String A03(@NonNull String str) {
        C2UK c2uk;
        double d;
        StringBuilder A0j2;
        if (str == null) {
            throw AnonymousClass001.A0O("tag shouldn't be null");
        }
        String str2 = str;
        if ("ISOSpeedRatings".equals(str)) {
            str2 = "PhotographicSensitivity";
        }
        int i = 0;
        while (true) {
            if (i >= A0Z.length) {
                c2uk = null;
                break;
            }
            c2uk = A01(str2, this.A0B[i]);
            if (c2uk != null) {
                break;
            }
            i++;
        }
        if (c2uk != null) {
            if (!A0b.contains(str)) {
                return c2uk.A05(this.A05);
            }
            if (str.equals("GPSTimeStamp")) {
                int i2 = c2uk.A00;
                if (i2 == 5 || i2 == 10) {
                    C2UO[] c2uoArr = (C2UO[]) c2uk.A04(this.A05);
                    if (c2uoArr != null && c2uoArr.length == 3) {
                        C2UO c2uo = c2uoArr[0];
                        Integer valueOf = Integer.valueOf((int) (c2uo.A01 / c2uo.A00));
                        C2UO c2uo2 = c2uoArr[1];
                        Integer valueOf2 = Integer.valueOf((int) (c2uo2.A01 / c2uo2.A00));
                        C2UO c2uo3 = c2uoArr[2];
                        return String.format("%02d:%02d:%02d", C1Gd.A1a(valueOf, valueOf2, (int) (c2uo3.A01 / c2uo3.A00)));
                    }
                    A0j2 = AnonymousClass001.A0j("Invalid GPS Timestamp array. array=");
                    A0j2.append(Arrays.toString(c2uoArr));
                } else {
                    A0j2 = AnonymousClass001.A0j("GPS Timestamp format is not rational. format=");
                    A0j2.append(i2);
                }
                Log.w("ExifInterface", A0j2.toString());
                return null;
            }
            try {
                Object A04 = c2uk.A04(this.A05);
                if (A04 == null) {
                    throw new NumberFormatException("NULL can't be converted to a double value");
                }
                if (A04 instanceof String) {
                    d = Double.parseDouble((String) A04);
                } else if (A04 instanceof long[]) {
                    long[] jArr = (long[]) A04;
                    if (jArr.length != 1) {
                        throw new NumberFormatException("There are more than one component");
                    }
                    d = jArr[0];
                } else if (A04 instanceof int[]) {
                    int[] iArr = (int[]) A04;
                    if (iArr.length != 1) {
                        throw new NumberFormatException("There are more than one component");
                    }
                    d = iArr[0];
                } else if (A04 instanceof double[]) {
                    double[] dArr = (double[]) A04;
                    if (dArr.length != 1) {
                        throw new NumberFormatException("There are more than one component");
                    }
                    d = dArr[0];
                } else {
                    if (!(A04 instanceof C2UO[])) {
                        throw new NumberFormatException("Couldn't find a double value");
                    }
                    C2UO[] c2uoArr2 = (C2UO[]) A04;
                    if (c2uoArr2.length != 1) {
                        throw new NumberFormatException("There are more than one component");
                    }
                    C2UO c2uo4 = c2uoArr2[0];
                    d = c2uo4.A01 / c2uo4.A00;
                }
                return Double.toString(d);
            } catch (NumberFormatException unused) {
            }
        }
        return null;
    }

    private void A05() {
        String A03 = A03("DateTimeOriginal");
        if (A03 != null && A03("DateTime") == null) {
            HashMap<String, C2UK> hashMap = this.A0B[0];
            byte[] bytes = C03K.A02((char) 0, A03).getBytes(A0G);
            hashMap.put("DateTime", new C2UK(-1L, bytes, 2, bytes.length));
        }
        if (A03("ImageWidth") == null) {
            A0H(this, "ImageWidth", this.A0B[0], 0L);
        }
        if (A03("ImageLength") == null) {
            A0H(this, "ImageLength", this.A0B[0], 0L);
        }
        if (A03("Orientation") == null) {
            A0H(this, "Orientation", this.A0B[0], 0L);
        }
        if (A03("LightSource") == null) {
            A0H(this, "LightSource", this.A0B[1], 0L);
        }
    }

    private void A08(int i, int i2) throws IOException {
        HashMap<String, C2UK>[] hashMapArr = this.A0B;
        HashMap<String, C2UK> hashMap = hashMapArr[i];
        if (hashMap.isEmpty() || hashMapArr[i2].isEmpty()) {
            return;
        }
        C2UK A01 = A01("ImageLength", hashMap);
        C2UK A012 = A01("ImageWidth", hashMapArr[i]);
        C2UK A013 = A01("ImageLength", hashMapArr[i2]);
        C2UK A014 = A01("ImageWidth", hashMapArr[i2]);
        if (A01 == null || A012 == null || A013 == null || A014 == null) {
            return;
        }
        int A00 = A00(A01, this);
        int A002 = A00(A012, this);
        int A003 = A00(A013, this);
        int A004 = A00(A014, this);
        if (A00 >= A003 || A002 >= A004) {
            return;
        }
        HashMap<String, C2UK> hashMap2 = hashMapArr[i];
        hashMapArr[i] = hashMapArr[i2];
        hashMapArr[i2] = hashMap2;
    }

    private void A09(int i, String str, String str2) {
        HashMap<String, C2UK>[] hashMapArr = this.A0B;
        HashMap<String, C2UK> hashMap = hashMapArr[i];
        if (hashMap.isEmpty() || hashMap.get(str) == null) {
            return;
        }
        HashMap<String, C2UK> hashMap2 = hashMapArr[i];
        hashMap2.put(str2, hashMap2.get(str));
        hashMapArr[i].remove(str);
    }

    private void A0B(C2UL c2ul) throws IOException {
        byte[] bArr;
        long[] jArr;
        long[] jArr2;
        String str;
        int length;
        int length2;
        C2UK A01;
        HashMap<String, C2UK> hashMap = this.A0B[4];
        C2UK A012 = A01("Compression", hashMap);
        if (A012 != null) {
            int A00 = A00(A012, this);
            if (A00 != 1) {
                if (A00 != 6) {
                    if (A00 != 7) {
                        return;
                    }
                }
            }
            C2UK A013 = A01("BitsPerSample", hashMap);
            if (A013 != null) {
                int[] iArr = (int[]) A013.A04(this.A05);
                int[] iArr2 = A0X;
                if (!Arrays.equals(iArr2, iArr)) {
                    if (this.A00 != 3 || (A01 = A01("PhotometricInterpretation", hashMap)) == null) {
                        return;
                    }
                    int A002 = A00(A01, this);
                    if (A002 == 1) {
                        if (!Arrays.equals(iArr, A0W)) {
                            return;
                        }
                    } else if (A002 != 6 || !Arrays.equals(iArr, iArr2)) {
                        return;
                    }
                }
                C2UK A014 = A01("StripOffsets", hashMap);
                C2UK A015 = A01("StripByteCounts", hashMap);
                if (A014 == null || A015 == null) {
                    return;
                }
                Object A04 = A014.A04(this.A05);
                if (A04 instanceof int[]) {
                    int length3 = ((int[]) A04).length;
                    jArr = new long[length3];
                    for (int i = 0; i < length3; i++) {
                        jArr[i] = r4[i];
                    }
                } else {
                    jArr = A04 instanceof long[] ? (long[]) A04 : null;
                }
                Object A042 = A015.A04(this.A05);
                if (A042 instanceof int[]) {
                    int length4 = ((int[]) A042).length;
                    jArr2 = new long[length4];
                    for (int i2 = 0; i2 < length4; i2++) {
                        jArr2[i2] = r4[i2];
                    }
                } else {
                    jArr2 = A042 instanceof long[] ? (long[]) A042 : null;
                }
                if (jArr == null || (length = jArr.length) == 0) {
                    str = "stripOffsets should not be null or have zero length.";
                } else if (jArr2 == null || (length2 = jArr2.length) == 0) {
                    str = "stripByteCounts should not be null or have zero length.";
                } else {
                    if (length == length2) {
                        long j = 0;
                        int i3 = 0;
                        do {
                            j += jArr2[i3];
                            i3++;
                        } while (i3 < length2);
                        bArr = new byte[(int) j];
                        this.A07 = true;
                        int i4 = 0;
                        int i5 = 0;
                        int i6 = 0;
                        do {
                            int i7 = (int) jArr[i4];
                            int i8 = (int) jArr2[i4];
                            if (i4 < length - 1 && i7 + i8 != jArr[i4 + 1]) {
                                this.A07 = false;
                            }
                            int i9 = i7 - i5;
                            if (i9 < 0) {
                                return;
                            }
                            long j2 = i9;
                            if (c2ul.skip(j2) != j2) {
                                return;
                            }
                            int i10 = i5 + i9;
                            byte[] bArr2 = new byte[i8];
                            if (c2ul.read(bArr2) != i8) {
                                return;
                            }
                            i5 = i10 + i8;
                            System.arraycopy(bArr2, 0, bArr, i6, i8);
                            i6 += i8;
                            i4++;
                        } while (i4 < length);
                        this.A08 = bArr;
                    }
                    str = "stripOffsets and stripByteCounts should have same length.";
                }
                Log.w("ExifInterface", str);
                return;
            }
            return;
        }
        C2UK A016 = A01("JPEGInterchangeFormat", hashMap);
        C2UK A017 = A01("JPEGInterchangeFormatLength", hashMap);
        if (A016 == null || A017 == null) {
            return;
        }
        int A003 = A00(A016, this);
        int A004 = A00(A017, this);
        if (this.A00 == 7) {
            A003 += this.A02;
        }
        if (A003 <= 0 || A004 <= 0 || this.A03 != null || this.A04 != null) {
            return;
        }
        bArr = new byte[A004];
        c2ul.skip(A003);
        c2ul.read(bArr);
        this.A08 = bArr;
    }

    /* JADX WARN: Code restructure failed: missing block: B:79:0x0124, code lost:
    
        r23.A01 = r22.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x0128, code lost:
    
        return;
     */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0058 A[FALL_THROUGH] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0C(kotlin.C2UL r23, int r24, int r25) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 374
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2UJ.A0C(X.2UL, int, int):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:102:0x005d, code lost:
    
        if (r7 != 3) goto L94;
     */
    /* JADX WARN: Code restructure failed: missing block: B:104:0x01e1, code lost:
    
        if (r7 == 7) goto L101;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x005a, code lost:
    
        if (r4 != 4) goto L94;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x01d7, code lost:
    
        if (r5 == 9) goto L97;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x01d9, code lost:
    
        if (r4 == 9) goto L97;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x01dd, code lost:
    
        if (r7 == 8) goto L24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x0187, code lost:
    
        if (r26.A00 != r2) goto L47;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0F(kotlin.C2UM r26, int r27) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 486
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2UJ.A0F(X.2UM, int):void");
    }

    private void A0G(C2UM c2um, int i) throws IOException {
        StringBuilder A0i2;
        String arrays;
        C2UK A01;
        C2UK A012;
        HashMap<String, C2UK>[] hashMapArr = this.A0B;
        C2UK A013 = A01("DefaultCropSize", hashMapArr[i]);
        C2UK A014 = A01("SensorTopBorder", hashMapArr[i]);
        C2UK A015 = A01("SensorLeftBorder", hashMapArr[i]);
        C2UK A016 = A01("SensorBottomBorder", hashMapArr[i]);
        C2UK A017 = A01("SensorRightBorder", hashMapArr[i]);
        if (A013 != null) {
            int i2 = A013.A00;
            Object A04 = A013.A04(this.A05);
            if (i2 == 5) {
                C2UO[] c2uoArr = (C2UO[]) A04;
                if (c2uoArr == null || c2uoArr.length != 2) {
                    A0i2 = AnonymousClass001.A0i("Invalid crop size values. cropSize=");
                    arrays = Arrays.toString(c2uoArr);
                    Log.w("ExifInterface", AnonymousClass001.A0Z(arrays, A0i2));
                    return;
                } else {
                    A01 = C2UK.A00(c2uoArr[0], this.A05);
                    A012 = C2UK.A00(c2uoArr[1], this.A05);
                    hashMapArr[i].put("ImageWidth", A01);
                    hashMapArr[i].put("ImageLength", A012);
                    return;
                }
            }
            int[] iArr = (int[]) A04;
            if (iArr == null || iArr.length != 2) {
                A0i2 = AnonymousClass001.A0i("Invalid crop size values. cropSize=");
                arrays = Arrays.toString(iArr);
                Log.w("ExifInterface", AnonymousClass001.A0Z(arrays, A0i2));
                return;
            } else {
                A01 = C2UK.A01(this.A05, iArr[0]);
                A012 = C2UK.A01(this.A05, iArr[1]);
                hashMapArr[i].put("ImageWidth", A01);
                hashMapArr[i].put("ImageLength", A012);
                return;
            }
        }
        if (A014 != null && A015 != null && A016 != null && A017 != null) {
            int A00 = A00(A014, this);
            int A002 = A00(A016, this);
            int A003 = A00(A017, this);
            int A004 = A00(A015, this);
            if (A002 <= A00 || A003 <= A004) {
                return;
            }
            C2UK A018 = C2UK.A01(this.A05, A002 - A00);
            C2UK A019 = C2UK.A01(this.A05, A003 - A004);
            hashMapArr[i].put("ImageLength", A018);
            hashMapArr[i].put("ImageWidth", A019);
            return;
        }
        C2UK c2uk = hashMapArr[i].get("ImageLength");
        C2UK c2uk2 = hashMapArr[i].get("ImageWidth");
        if (c2uk == null || c2uk2 == null) {
            C2UK A0110 = A01("JPEGInterchangeFormat", hashMapArr[i]);
            C2UK c2uk3 = hashMapArr[i].get("JPEGInterchangeFormatLength");
            if (A0110 == null || c2uk3 == null) {
                return;
            }
            int A005 = A00(A0110, this);
            int A006 = A00(A0110, this);
            c2um.A01(A005);
            byte[] bArr = new byte[A006];
            c2um.read(bArr);
            A0C(new C2UL(bArr), A005, i);
        }
    }

    public static void A0H(C2UJ c2uj, Object obj, HashMap hashMap, long j) {
        hashMap.put(obj, C2UK.A02(c2uj.A05, j));
    }

    public static void A0I(C2UJ c2uj, byte[] bArr, int i, int i2) {
        c2uj.A01 = i;
        C2UM c2um = new C2UM(bArr);
        c2uj.A0A(c2um);
        c2uj.A0F(c2um, i2);
    }

    public static void A0J(Object obj, HashMap hashMap, C2UP[] c2upArr, int i) {
        hashMap.put(Integer.valueOf(c2upArr[i].A00), obj);
    }

    public final int A0K() {
        int i = 1;
        String str = "ISOSpeedRatings".equals("Orientation") ? "PhotographicSensitivity" : "Orientation";
        for (int i2 = 0; i2 < A0Z.length; i2++) {
            C2UK A01 = A01(str, this.A0B[i2]);
            if (A01 != null) {
                try {
                    i = A01.A03(this.A05);
                    return i;
                } catch (NumberFormatException unused) {
                    return i;
                }
            }
        }
        return 1;
    }

    public static C2UK A01(Object obj, HashMap hashMap) {
        return (C2UK) hashMap.get(obj);
    }

    public static ByteOrder A04(C2UL c2ul) throws IOException {
        short readShort = c2ul.readShort();
        if (readShort == 18761) {
            return ByteOrder.LITTLE_ENDIAN;
        }
        if (readShort == 19789) {
            return ByteOrder.BIG_ENDIAN;
        }
        throw AnonymousClass001.A0J(C03K.A05("Invalid byte order: ", Integer.toHexString(readShort)));
    }

    private void A0A(C2UL c2ul) throws IOException {
        String A03;
        ByteOrder A04 = A04(c2ul);
        this.A05 = A04;
        c2ul.A01 = A04;
        int readUnsignedShort = c2ul.readUnsignedShort();
        int i = this.A00;
        if (i == 7 || i == 10 || readUnsignedShort == 42) {
            int readInt = c2ul.readInt();
            if (readInt >= 8) {
                int i2 = readInt - 8;
                if (i2 > 0) {
                    c2ul.A00(i2);
                    return;
                }
                return;
            }
            A03 = C03K.A03("Invalid first Ifd offset: ", readInt);
        } else {
            A03 = C03K.A05("Invalid start code: ", Integer.toHexString(readUnsignedShort));
        }
        throw AnonymousClass001.A0J(A03);
    }

    private void A0D(final C2UM c2um) throws IOException {
        String str;
        String str2;
        MediaMetadataRetriever mediaMetadataRetriever = new MediaMetadataRetriever();
        try {
            try {
                mediaMetadataRetriever.setDataSource(new MediaDataSource() { // from class: X.2UN
                    public long A00;

                    @Override // java.io.Closeable, java.lang.AutoCloseable
                    public final void close() throws IOException {
                    }

                    @Override // android.media.MediaDataSource
                    public final long getSize() throws IOException {
                        return -1L;
                    }

                    @Override // android.media.MediaDataSource
                    public final int readAt(long j, byte[] bArr, int i, int i2) throws IOException {
                        if (i2 == 0) {
                            return 0;
                        }
                        if (j < 0) {
                            return -1;
                        }
                        try {
                            long j2 = this.A00;
                            if (j2 != j) {
                                if (j2 >= 0 && j >= j2 + c2um.A03.available()) {
                                    return -1;
                                }
                                c2um.A01(j);
                                this.A00 = j;
                            }
                            C2UM c2um2 = c2um;
                            DataInputStream dataInputStream = c2um2.A03;
                            if (i2 > dataInputStream.available()) {
                                i2 = dataInputStream.available();
                            }
                            int read = c2um2.read(bArr, i, i2);
                            if (read >= 0) {
                                this.A00 += read;
                                return read;
                            }
                        } catch (IOException unused) {
                        }
                        this.A00 = -1L;
                        return -1;
                    }
                });
                String extractMetadata = mediaMetadataRetriever.extractMetadata(33);
                String extractMetadata2 = mediaMetadataRetriever.extractMetadata(34);
                String extractMetadata3 = mediaMetadataRetriever.extractMetadata(26);
                String extractMetadata4 = mediaMetadataRetriever.extractMetadata(17);
                boolean equals = "yes".equals(extractMetadata3);
                String str3 = null;
                if (equals) {
                    str3 = mediaMetadataRetriever.extractMetadata(29);
                    str = mediaMetadataRetriever.extractMetadata(30);
                    str2 = mediaMetadataRetriever.extractMetadata(31);
                } else if ("yes".equals(extractMetadata4)) {
                    str3 = mediaMetadataRetriever.extractMetadata(18);
                    str = mediaMetadataRetriever.extractMetadata(19);
                    str2 = mediaMetadataRetriever.extractMetadata(24);
                } else {
                    str = null;
                    str2 = null;
                }
                if (str3 != null) {
                    this.A0B[0].put("ImageWidth", C2UK.A01(this.A05, Integer.parseInt(str3)));
                }
                if (str != null) {
                    this.A0B[0].put("ImageLength", C2UK.A01(this.A05, Integer.parseInt(str)));
                }
                if (str2 != null) {
                    int i = 1;
                    int parseInt = Integer.parseInt(str2);
                    if (parseInt == 90) {
                        i = 6;
                    } else if (parseInt == 180) {
                        i = 3;
                    } else if (parseInt == 270) {
                        i = 8;
                    }
                    this.A0B[0].put("Orientation", C2UK.A01(this.A05, i));
                }
                if (extractMetadata != null && extractMetadata2 != null) {
                    int parseInt2 = Integer.parseInt(extractMetadata);
                    int parseInt3 = Integer.parseInt(extractMetadata2);
                    if (parseInt3 <= 6) {
                        throw AnonymousClass001.A0J("Invalid exif length");
                    }
                    c2um.A01(parseInt2);
                    byte[] bArr = new byte[6];
                    if (c2um.read(bArr) != 6) {
                        throw AnonymousClass001.A0J("Can't read identifier");
                    }
                    int i2 = parseInt2 + 6;
                    int i3 = parseInt3 - 6;
                    if (!Arrays.equals(bArr, A0L)) {
                        throw AnonymousClass001.A0J("Invalid identifier");
                    }
                    byte[] bArr2 = new byte[i3];
                    if (c2um.read(bArr2) != i3) {
                        throw AnonymousClass001.A0J("Can't read exif");
                    }
                    A0I(this, bArr2, i2, 0);
                }
            } catch (RuntimeException unused) {
                throw C1Gd.A0t("Failed to read EXIF from HEIF file. Given stream is either malformed or unsupported.");
            }
        } finally {
            mediaMetadataRetriever.release();
        }
    }

    private void A0E(C2UM c2um) throws IOException {
        A0A(c2um);
        A0F(c2um, 0);
        A0G(c2um, 0);
        A0G(c2um, 5);
        A0G(c2um, 4);
        A07();
        if (this.A00 == 8) {
            HashMap<String, C2UK>[] hashMapArr = this.A0B;
            C2UK A01 = A01("MakerNote", hashMapArr[1]);
            if (A01 != null) {
                C2UM c2um2 = new C2UM(A01.A03);
                c2um2.A01 = this.A05;
                c2um2.A00(6);
                A0F(c2um2, 9);
                C2UK c2uk = hashMapArr[9].get("ColorSpace");
                if (c2uk != null) {
                    hashMapArr[1].put("ColorSpace", c2uk);
                }
            }
        }
    }
}
