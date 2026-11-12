package X;

import android.media.MediaMetadataRetriever;
import android.util.Log;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0lL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC14770lL {
    public static final List<String> A00 = Arrays.asList(".mp4", ".m4v", ".mov");

    public static C36781oT A00(String str) {
        C14760lK c14760lK;
        String str2;
        Long lValueOf;
        FileInputStream fileInputStream;
        String strA0h = AnonymousClass001.A0h(str);
        Iterator<String> it = A00.iterator();
        while (it.hasNext()) {
            if (strA0h.endsWith(AnonymousClass001.A0k(it))) {
                File fileA0S = AnonymousClass000.A0S(str);
                try {
                    fileInputStream = new FileInputStream(fileA0S);
                } catch (IOException | RuntimeException e) {
                    String str3 = C36511o0.A0C;
                    Log.w("LocalMediaManager", AbstractC10410d4.A0G("Failed to read MP4 metadata boxes for: ", str), e);
                    c14760lK = new C14760lK(false, null);
                }
                try {
                    c14760lK = C0XA.A00(fileInputStream.getChannel(), fileA0S.length());
                    String str4 = C36511o0.A0C;
                    fileInputStream.close();
                    String strA01 = A01(c14760lK.A00);
                    if (c14760lK.A01) {
                        System.nanoTime();
                        try {
                            MediaMetadataRetriever mediaMetadataRetriever = new MediaMetadataRetriever();
                            try {
                                mediaMetadataRetriever.setDataSource(str);
                                String strExtractMetadata = mediaMetadataRetriever.extractMetadata(51);
                                if (strExtractMetadata != null) {
                                    try {
                                        lValueOf = Long.valueOf(Long.parseLong(strExtractMetadata));
                                    } catch (NumberFormatException e2) {
                                        Log.w("LocalMediaManager", AbstractC10410d4.A0G("Failed to parse stereo baseline: ", strExtractMetadata), e2);
                                    }
                                } else {
                                    lValueOf = null;
                                }
                                C36781oT c36781oT = new C36781oT();
                                c36781oT.A02 = strA01;
                                c36781oT.A01 = "MULTI_VIEW";
                                c36781oT.A00 = lValueOf;
                                mediaMetadataRetriever.release();
                                System.nanoTime();
                                mediaMetadataRetriever.release();
                                return c36781oT;
                            } finally {
                            }
                        } catch (IOException | RuntimeException e3) {
                            AbstractC10410d4.A0h("Error retrieving spatial metadata for: ", str, "LocalMediaManager", e3);
                        }
                    }
                    System.nanoTime();
                    try {
                        MediaMetadataRetriever mediaMetadataRetriever2 = new MediaMetadataRetriever();
                        try {
                            mediaMetadataRetriever2.setDataSource(str);
                            String strExtractMetadata2 = mediaMetadataRetriever2.extractMetadata(50);
                            mediaMetadataRetriever2.release();
                            if ("1".equals(strExtractMetadata2)) {
                                str2 = "3DTB";
                            } else if ("2".equals(strExtractMetadata2)) {
                                str2 = "3DLRF";
                            } else {
                                str2 = null;
                                if (strA01 == null) {
                                    mediaMetadataRetriever2.release();
                                    return null;
                                }
                            }
                            C36781oT c36781oT2 = new C36781oT();
                            c36781oT2.A02 = strA01;
                            c36781oT2.A01 = str2;
                            c36781oT2.A00 = null;
                            System.nanoTime();
                            mediaMetadataRetriever2.release();
                            return c36781oT2;
                        } catch (Throwable th) {
                            try {
                                mediaMetadataRetriever2.release();
                            } catch (Throwable th2) {
                                Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                            }
                            throw th;
                        }
                    } catch (IOException | RuntimeException e4) {
                        AbstractC10410d4.A0h("Error retrieving spatial metadata for: ", str, "LocalMediaManager", e4);
                        return null;
                    }
                } catch (Throwable th3) {
                    try {
                        fileInputStream.close();
                    } catch (Throwable th4) {
                        Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th3, th4);
                    }
                    throw th3;
                }
            }
        }
        return null;
    }

    public static String A01(String str) {
        if ("rect".equals(str)) {
            return "RECT";
        }
        if ("hequ".equals(str)) {
            return "VR180";
        }
        if ("equi".equals(str)) {
            return "EQUIRECTANGULAR";
        }
        return null;
    }
}
