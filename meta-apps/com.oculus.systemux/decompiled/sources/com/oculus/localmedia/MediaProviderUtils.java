package com.oculus.localmedia;

import android.content.Context;
import android.database.Cursor;
import android.media.ExifInterface;
import android.os.Environment;
import android.provider.MediaStore;
import android.util.Log;
import com.adobe.xmp.XMPException;
import com.adobe.xmp.XMPMeta;
import com.adobe.xmp.XMPMetaFactory;
import com.adobe.xmp.impl.Base64;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import java.io.BufferedInputStream;
import java.io.BufferedReader;
import java.io.DataInputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.regex.Pattern;

/* loaded from: classes2.dex */
public class MediaProviderUtils {
    private static final String GAUDIO_NAMESPACE = "http://ns.google.com/photos/1.0/audio/";
    private static final String GPANO_AUDIO_MIMETYPE_PROPERTY = "GAudio:Mime";
    private static final String GPANO_CROPPED_AREA_WIDTH_PROPERTY = "GPano:CroppedAreaImageWidthPixels";
    private static final String GPANO_FULL_PANO_WIDTH_PROPERTY = "GPano:FullPanoWidthPixels";
    private static final String GPANO_NAMESPACE = "http://ns.google.com/photos/1.0/panorama/";
    private static final String GPANO_PROJECTION_TYPE_PROPERTY = "GPano:ProjectionType";
    private static final int JPEG_APP = 225;
    private static final int JPEG_HEADER = 255;
    public static final String JPEG_MIME_TYPE = "image/jpeg";
    public static final int MIN_IMAGE_SIZE = 1024;
    public static final int MIN_SQUARE_IMAGE_SIZE = 2048;
    public static final String NOMEDIA_FILENAME = ".nomedia";
    public static final int VR180_FOV_PERCENT_THRESHOLD = 10;
    private static final String XMP_NAMESPACE = "http://ns.adobe.com/xap/1.0/";
    private static final byte[] XMP_EXTENSION_NAMESPACE_BYTES = "http://ns.adobe.com/xmp/extension/".getBytes();
    private static final byte[] GPANO_AUDIO_DATA_START_BYTES = "GAudio:Data=\"".getBytes();
    private static final byte[] GPANO_AUDIO_DATA_END_BYTES = "\"".getBytes();
    private static final int XMP_EXTENSION_OFFSET = XMP_EXTENSION_NAMESPACE_BYTES.length + 41;
    private static final String SUPPORTED_PROJECTION_TYPE = "equirectangular";
    private static final ArrayList<ExifChecks> exifList = new ArrayList<>(Arrays.asList(new ExifChecks("Model", "RICOH THETA"), new ExifChecks("Orientation", SUPPORTED_PROJECTION_TYPE), new ExifChecks("Software", "photosynth")));
    private static final Pattern SDCARD_FOLDER_NAME_PATTERN = Pattern.compile("[0-9,a-f,A-F]{4}-[0-9,a-f,A-F]{4}");

    private static class ExifChecks {
        private String condition;
        private String tag;

        public ExifChecks(String str, String str2) {
            this.tag = str;
            this.condition = str2;
        }
    }

    private static class XMPExtendedMetadata {
        private List<byte[]> chunks;
        private int totalLength;

        private XMPExtendedMetadata() {
            this.chunks = new ArrayList();
            this.totalLength = 0;
        }

        public void addSegment(byte[] bArr) {
            this.chunks.add(bArr);
            this.totalLength += bArr.length;
        }

        public byte[] decode() {
            byte[] bArr = new byte[this.totalLength];
            int length = 0;
            for (byte[] bArr2 : this.chunks) {
                System.arraycopy(bArr2, 0, bArr, length, bArr2.length);
                length += bArr2.length;
            }
            return Base64.decode(bArr);
        }
    }

    public static boolean isFile(String str) {
        if (str == null) {
            return false;
        }
        File file = new File(str);
        return file.exists() && !file.isDirectory();
    }

    public static boolean isPrivateFile(String str) {
        return isPrivateFolder(getFolderPath(str));
    }

    public static boolean isPrivateFolder(String str) {
        if (str == null) {
            return false;
        }
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append(File.separator);
        sb.append(NOMEDIA_FILENAME);
        return new File(sb.toString()).exists();
    }

    public static String getFileExtension(String str, boolean z) {
        if (str == null || str.indexOf(46) <= 0) {
            return "";
        }
        return str.substring(str.lastIndexOf(".") + (!z ? 1 : 0), str.length()).toLowerCase();
    }

    public static String getFileFullExtension(String str, boolean z) {
        if (str == null || str.indexOf(46) <= 0) {
            return "";
        }
        return str.substring(str.indexOf(".") + (!z ? 1 : 0), str.length()).toLowerCase();
    }

    public static String removeFileExtension(String str) {
        return (str == null || str.indexOf(46) <= 0) ? str : str.substring(0, str.lastIndexOf("."));
    }

    /* JADX WARN: Removed duplicated region for block: B:40:0x0061 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String saveToCache(android.content.Context r5, byte[] r6, java.lang.String r7) throws java.lang.Throwable {
        /*
            r0 = 0
            if (r5 == 0) goto L65
            if (r6 == 0) goto L65
            if (r7 != 0) goto L8
            goto L65
        L8:
            java.io.File r1 = new java.io.File     // Catch: java.lang.Throwable -> L3d java.lang.Exception -> L40
            java.io.File r5 = r5.getCacheDir()     // Catch: java.lang.Throwable -> L3d java.lang.Exception -> L40
            r1.<init>(r5, r7)     // Catch: java.lang.Throwable -> L3d java.lang.Exception -> L40
            boolean r5 = r1.exists()     // Catch: java.lang.Throwable -> L3d java.lang.Exception -> L40
            if (r5 != 0) goto L30
            r5 = 4096(0x1000, float:5.74E-42)
            byte[] r5 = new byte[r5]     // Catch: java.lang.Throwable -> L3d java.lang.Exception -> L40
            java.io.ByteArrayInputStream r2 = new java.io.ByteArrayInputStream     // Catch: java.lang.Throwable -> L3d java.lang.Exception -> L40
            r2.<init>(r6)     // Catch: java.lang.Throwable -> L3d java.lang.Exception -> L40
            java.io.FileOutputStream r6 = new java.io.FileOutputStream     // Catch: java.lang.Throwable -> L3d java.lang.Exception -> L40
            r6.<init>(r1)     // Catch: java.lang.Throwable -> L3d java.lang.Exception -> L40
        L25:
            int r3 = r2.read(r5)     // Catch: java.lang.Exception -> L3b java.lang.Throwable -> L5e
            if (r3 <= 0) goto L31
            r4 = 0
            r6.write(r5, r4, r3)     // Catch: java.lang.Exception -> L3b java.lang.Throwable -> L5e
            goto L25
        L30:
            r6 = r0
        L31:
            java.lang.String r5 = r1.toString()     // Catch: java.lang.Exception -> L3b java.lang.Throwable -> L5e
            if (r6 == 0) goto L3a
            r6.close()     // Catch: java.io.IOException -> L3a
        L3a:
            return r5
        L3b:
            r5 = move-exception
            goto L42
        L3d:
            r5 = move-exception
            r6 = r0
            goto L5f
        L40:
            r5 = move-exception
            r6 = r0
        L42:
            java.lang.String r1 = com.oculus.localmedia.LocalMediaManager.TAG     // Catch: java.lang.Throwable -> L5e
            java.lang.StringBuilder r2 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L5e
            r2.<init>()     // Catch: java.lang.Throwable -> L5e
            java.lang.String r3 = "Error saving content:"
            r2.append(r3)     // Catch: java.lang.Throwable -> L5e
            r2.append(r7)     // Catch: java.lang.Throwable -> L5e
            java.lang.String r7 = r2.toString()     // Catch: java.lang.Throwable -> L5e
            android.util.Log.e(r1, r7, r5)     // Catch: java.lang.Throwable -> L5e
            if (r6 == 0) goto L5d
            r6.close()     // Catch: java.io.IOException -> L5d
        L5d:
            return r0
        L5e:
            r5 = move-exception
        L5f:
            if (r6 == 0) goto L64
            r6.close()     // Catch: java.io.IOException -> L64
        L64:
            throw r5
        L65:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.localmedia.MediaProviderUtils.saveToCache(android.content.Context, byte[], java.lang.String):java.lang.String");
    }

    public static boolean shouldTreatImageAsPano(String str, int i, int i2) {
        return isWhitelistedPano(str) || isLikelyPano(str, i, i2);
    }

    private static boolean isWhitelistedPano(String str) {
        String lowerCase = str.toLowerCase();
        return lowerCase.contains("oculus/360photos/") || lowerCase.endsWith(".vr.jpg");
    }

    private static boolean isBlacklistedPano(String str) {
        return str.toLowerCase().contains("oculus/screenshots");
    }

    private static boolean isLikelyPano(String str, int i, int i2) {
        if (i != 0 && i2 != 0 && !isBlacklistedPano(str)) {
            if (i == i2 && i >= 2048) {
                return true;
            }
            if ((i == i2 * 12 || i == i2 * 6) && i2 >= 1024) {
                return true;
            }
            if ((i2 == i * 12 || i2 == i * 6) && i >= 1024) {
                return true;
            }
            if (i == i2 * 4 && i >= 1024) {
                return true;
            }
        }
        return false;
    }

    public static String getFolderPath(String str) {
        File parentFile = new File(str).getParentFile();
        if (parentFile != null) {
            return parentFile.getAbsolutePath();
        }
        return null;
    }

    public static String getFilename(String str) {
        int iLastIndexOf = str.lastIndexOf(47);
        return (iLastIndexOf <= 0 || iLastIndexOf >= str.length()) ? str : str.substring(iLastIndexOf + 1, str.length());
    }

    public static ArrayList<String> getHiddenFolders(Context context) {
        String folderPath;
        ArrayList<String> arrayList = new ArrayList<>();
        Cursor cursorQuery = context.getContentResolver().query(MediaStore.Files.getContentUri("external"), new String[]{"_data"}, "media_type=0 AND title LIKE ?", new String[]{"%.nomedia%"}, null);
        while (cursorQuery.moveToNext()) {
            String string = cursorQuery.getString(cursorQuery.getColumnIndex("_data"));
            if (string != null && (folderPath = getFolderPath(string)) != null) {
                arrayList.add(folderPath);
            }
        }
        cursorQuery.close();
        return arrayList;
    }

    public static String extractProjectionFromXMPHeader(String str) throws IOException {
        String jpegxmp;
        try {
            jpegxmp = getJPEGXMP(new File(str));
        } catch (XMPException unused) {
            Log.e(LocalMediaManager.TAG, "XMP parse failure for " + str);
        }
        if (jpegxmp == null) {
            return null;
        }
        XMPMeta fromString = XMPMetaFactory.parseFromString(jpegxmp);
        if (SUPPORTED_PROJECTION_TYPE.equalsIgnoreCase(getXMPProperty(fromString, GPANO_NAMESPACE, GPANO_PROJECTION_TYPE_PROPERTY))) {
            return "EQUIRECTANGULAR";
        }
        String xMPProperty = getXMPProperty(fromString, GPANO_NAMESPACE, GPANO_CROPPED_AREA_WIDTH_PROPERTY);
        String xMPProperty2 = getXMPProperty(fromString, GPANO_NAMESPACE, GPANO_FULL_PANO_WIDTH_PROPERTY);
        if (xMPProperty != null && xMPProperty2 != null) {
            int iIntValue = Integer.valueOf(xMPProperty, 10).intValue();
            int iIntValue2 = Integer.valueOf(xMPProperty2, 10).intValue();
            if (iIntValue > 0 && iIntValue2 > 0) {
                if (iIntValue == iIntValue2) {
                    return "EQUIRECTANGULAR";
                }
                if (Math.abs(((iIntValue2 - (iIntValue * 2)) * 100) / iIntValue2) < 10) {
                    return "VR180";
                }
            }
        }
        return null;
    }

    public static String extractAudioMimeTypeFromXMPHeader(String str) throws IOException {
        try {
            String jpegxmp = getJPEGXMP(new File(str));
            if (jpegxmp == null) {
                return null;
            }
            return getXMPProperty(XMPMetaFactory.parseFromString(jpegxmp), GAUDIO_NAMESPACE, GPANO_AUDIO_MIMETYPE_PROPERTY);
        } catch (XMPException unused) {
            Log.e(LocalMediaManager.TAG, "XMP parse failure for " + str);
            return null;
        }
    }

    private static String getXMPProperty(XMPMeta xMPMeta, String str, String str2) throws XMPException {
        if (xMPMeta == null || !xMPMeta.doesPropertyExist(str, str2)) {
            return null;
        }
        return xMPMeta.getProperty(str, str2).toString();
    }

    public static byte[] extractAudioFromXMPHeader(String str) throws IOException {
        byte[] jPEGSegment;
        XMPExtendedMetadata xMPExtendedMetadata = new XMPExtendedMetadata();
        try {
            BufferedInputStream bufferedInputStream = new BufferedInputStream(new FileInputStream(str));
            boolean z = false;
            while (true) {
                int i = bufferedInputStream.read();
                if (i == -1) {
                    break;
                }
                if (i == 255 && bufferedInputStream.read() == 225 && (jPEGSegment = readJPEGSegment(bufferedInputStream, XMP_EXTENSION_NAMESPACE_BYTES)) != null) {
                    if (!z) {
                        int iIndexOf = indexOf(jPEGSegment, GPANO_AUDIO_DATA_START_BYTES);
                        if (iIndexOf > 0) {
                            xMPExtendedMetadata.addSegment(Arrays.copyOfRange(jPEGSegment, iIndexOf + GPANO_AUDIO_DATA_START_BYTES.length, jPEGSegment.length));
                            z = true;
                        }
                    } else {
                        int iIndexOf2 = indexOf(jPEGSegment, GPANO_AUDIO_DATA_END_BYTES);
                        if (iIndexOf2 > 0) {
                            xMPExtendedMetadata.addSegment(Arrays.copyOfRange(jPEGSegment, XMP_EXTENSION_OFFSET, iIndexOf2));
                            break;
                        }
                        xMPExtendedMetadata.addSegment(Arrays.copyOfRange(jPEGSegment, XMP_EXTENSION_OFFSET, jPEGSegment.length));
                    }
                }
            }
            return xMPExtendedMetadata.decode();
        } catch (Exception e) {
            Log.e(LocalMediaManager.TAG, "getJPEGXMPAudio error ", e);
            return null;
        }
    }

    public static String extractProjectionFromExifHeader(String str) {
        try {
            ExifInterface exifInterface = new ExifInterface(str);
            for (int i = 0; i < exifList.size(); i++) {
                String attribute = exifInterface.getAttribute(exifList.get(i).tag);
                if (attribute != null && attribute.equalsIgnoreCase(exifList.get(i).condition)) {
                    return "EQUIRECTANGULAR";
                }
            }
            return null;
        } catch (Exception e) {
            Log.e(LocalMediaManager.TAG, "ExtractExif failure for " + str + " because " + e.getMessage());
            return null;
        }
    }

    public static int getImageOrientationDegrees(String str, String str2) {
        int attributeInt;
        if (str2 != null && str2.compareTo(JPEG_MIME_TYPE) != 0) {
            return 0;
        }
        try {
            attributeInt = new ExifInterface(str).getAttributeInt("Orientation", 1);
        } catch (Throwable th) {
            Log.e(LocalMediaManager.TAG, "Exif failure when getting orientation:", th);
        }
        if (attributeInt == 6) {
            return 90;
        }
        if (attributeInt == 3) {
            return 180;
        }
        return attributeInt == 8 ? 270 : 0;
    }

    public static boolean hasExternalStorage() {
        return "mounted".equals(Environment.getExternalStorageState());
    }

    public static String getExternalStorageDirectory() {
        File[] fileArrListFiles = new File(TabletDeepLinkingUriUtil.SETTINGS_STORAGE_URI).listFiles();
        if (fileArrListFiles == null) {
            return null;
        }
        for (File file : fileArrListFiles) {
            if (file.isDirectory()) {
                String name = file.getName();
                if (name.length() == 9 && SDCARD_FOLDER_NAME_PATTERN.matcher(name).matches()) {
                    return file.getAbsolutePath();
                }
            }
        }
        return null;
    }

    public static String readAll(File file) throws Throwable {
        FileInputStream fileInputStream;
        BufferedReader bufferedReader = null;
        if (file == null || !file.exists()) {
            return null;
        }
        StringBuilder sb = new StringBuilder();
        try {
            try {
                fileInputStream = new FileInputStream(file);
                try {
                    BufferedReader bufferedReader2 = new BufferedReader(new InputStreamReader(fileInputStream));
                    while (true) {
                        try {
                            String line = bufferedReader2.readLine();
                            if (line == null) {
                                break;
                            }
                            sb.append(line);
                        } catch (Exception unused) {
                            bufferedReader = bufferedReader2;
                            if (bufferedReader != null) {
                                bufferedReader.close();
                            }
                            if (fileInputStream != null) {
                                fileInputStream.close();
                            }
                            return sb.toString();
                        } catch (Throwable th) {
                            bufferedReader = bufferedReader2;
                            th = th;
                            if (bufferedReader != null) {
                                try {
                                    bufferedReader.close();
                                } catch (IOException unused2) {
                                    throw th;
                                }
                            }
                            if (fileInputStream != null) {
                                fileInputStream.close();
                            }
                            throw th;
                        }
                    }
                    bufferedReader2.close();
                } catch (Exception unused3) {
                } catch (Throwable th2) {
                    th = th2;
                }
            } catch (IOException unused4) {
            }
        } catch (Exception unused5) {
            fileInputStream = null;
        } catch (Throwable th3) {
            th = th3;
            fileInputStream = null;
        }
        fileInputStream.close();
        return sb.toString();
    }

    private static String getJPEGXMP(File file) throws IOException {
        String strCheckJPEGNamespace = null;
        try {
            BufferedInputStream bufferedInputStream = new BufferedInputStream(new FileInputStream(file));
            while (true) {
                try {
                    int i = bufferedInputStream.read();
                    if (i == -1 || (i == 255 && bufferedInputStream.read() == 225 && (strCheckJPEGNamespace = checkJPEGNamespace(bufferedInputStream, "http://ns.adobe.com/xap/1.0/")) != null)) {
                        break;
                    }
                } catch (IOException e) {
                    Log.e(LocalMediaManager.TAG, "getJPEGXMP IOException ", e);
                }
            }
            return strCheckJPEGNamespace;
        } catch (Exception e2) {
            Log.e(LocalMediaManager.TAG, "getJPEGXMP BufferedInputStream Exception ", e2);
            return null;
        }
    }

    public static int indexOf(byte[] bArr, byte[] bArr2) {
        int i = 0;
        while (true) {
            boolean z = true;
            if (i >= (bArr.length - bArr2.length) + 1) {
                return -1;
            }
            int i2 = 0;
            while (true) {
                if (i2 >= bArr2.length) {
                    break;
                }
                if (bArr[i + i2] != bArr2[i2]) {
                    z = false;
                    break;
                }
                i2++;
            }
            if (z) {
                return i;
            }
            i++;
        }
    }

    private static String checkJPEGNamespace(InputStream inputStream, String str) throws IOException {
        String strConvertJPEGSegmentToString = convertJPEGSegmentToString(inputStream);
        if (strConvertJPEGSegmentToString == null || !strConvertJPEGSegmentToString.startsWith(str)) {
            return null;
        }
        return strConvertJPEGSegmentToString.substring(str.length() + 1);
    }

    private static String convertJPEGSegmentToString(InputStream inputStream) throws IOException {
        byte[] jPEGSegment = readJPEGSegment(inputStream, null);
        if (jPEGSegment != null) {
            return new String(jPEGSegment);
        }
        return null;
    }

    private static byte[] readJPEGSegment(InputStream inputStream, byte[] bArr) throws IOException {
        byte[] bArr2;
        int unsignedShort;
        DataInputStream dataInputStream = new DataInputStream(inputStream);
        try {
            unsignedShort = dataInputStream.readUnsignedShort();
        } catch (IOException e) {
            Log.e(LocalMediaManager.TAG, "convertJPEGSegmentToString error : ", e);
            bArr2 = null;
        }
        if (unsignedShort <= 2) {
            return null;
        }
        bArr2 = new byte[unsignedShort - 2];
        try {
            dataInputStream.read(bArr2);
        } catch (IOException e2) {
            Log.e(LocalMediaManager.TAG, "convertJPEGSegmentToString error : ", e2);
        }
        if (bArr != null) {
            for (int i = 0; i < bArr.length; i++) {
                if (bArr[i] != bArr2[i]) {
                    Log.e(LocalMediaManager.TAG, "Namespace not matching at index " + i);
                    return null;
                }
            }
        }
        return bArr2;
    }
}
