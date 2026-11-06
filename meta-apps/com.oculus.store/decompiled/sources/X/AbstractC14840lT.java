package X;

import android.content.Context;
import android.graphics.Bitmap;
import android.media.MediaMetadataRetriever;
import android.media.ThumbnailUtils;
import android.util.Log;
import android.util.Size;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.security.MessageDigest;
import java.util.Arrays;
import java.util.Set;

/* renamed from: X.0lT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC14840lT {
    public static final Set<String> A00 = AbstractC11460en.A03(new String[]{"3DLR", "3DLRF"});

    public static final Bitmap A00(Size size, String str) throws Exception {
        Bitmap scaledFrameAtTime = null;
        if (str != null) {
            try {
                scaledFrameAtTime = ThumbnailUtils.createVideoThumbnail(AnonymousClass000.A0S(str), size, null);
            } catch (Exception e) {
                Log.e("ThumbnailUtil", "ThumbnailUtils#createVideoThumbnail failure: ", e);
            }
            if (scaledFrameAtTime == null) {
                MediaMetadataRetriever mediaMetadataRetriever = new MediaMetadataRetriever();
                try {
                    try {
                        mediaMetadataRetriever.setDataSource(str);
                        scaledFrameAtTime = mediaMetadataRetriever.getScaledFrameAtTime(-1L, 0, size.getWidth(), size.getHeight());
                    } catch (Exception e2) {
                        Log.e("ThumbnailUtil", "MediaMetadataRetriever#getScaledFrameAtTime() failure: ", e2);
                    }
                    mediaMetadataRetriever.close();
                    return scaledFrameAtTime;
                } finally {
                }
            }
        }
        return scaledFrameAtTime;
    }

    public static final String A01(Context context) {
        return AbstractC10410d4.A0O(context.getCacheDir().getCanonicalPath(), File.separator, ".thumbnails");
    }

    public static final String A02(Context context, long j, boolean z) {
        C12060fs.A0P(context, 0);
        try {
            File fileA0S = AnonymousClass000.A0S(A01(context));
            AnonymousClass002.A16(fileA0S);
            String str = z ? "static_" : "";
            String canonicalPath = fileA0S.getCanonicalPath();
            String str2 = File.separator;
            StringBuilder sbA0u = AnonymousClass002.A0u(canonicalPath);
            sbA0u.append(str2);
            sbA0u.append(str);
            sbA0u.append(j);
            return AnonymousClass000.A0i(".jpg", sbA0u);
        } catch (Exception e) {
            Log.e("ThumbnailUtil", AbstractC10410d4.A0E("Error getting thumbnail path for id: ", j), e);
            return null;
        }
    }

    /* JADX WARN: Type inference failed for: r8v0, types: [boolean] */
    public static final String A03(Context context, String str) {
        ?? A0d = C12060fs.A0d(context, str);
        try {
            File fileA0S = AnonymousClass000.A0S(A01(context));
            AnonymousClass002.A16(fileA0S);
            String canonicalPath = fileA0S.getCanonicalPath();
            String str2 = File.separator;
            String strA0D = str;
            if (!new C12750hO("[a-zA-Z0-9_\\-]+").nativePattern.matcher(str).matches()) {
                try {
                    MessageDigest messageDigest = MessageDigest.getInstance("SHA-256");
                    Charset charset = StandardCharsets.UTF_8;
                    C12060fs.A0M(charset);
                    byte[] bArrDigest = messageDigest.digest(str.getBytes(charset));
                    C12060fs.A0O(bArrDigest);
                    StringBuilder sbA0l = AnonymousClass000.A0l();
                    sbA0l.append((CharSequence) "");
                    int i = 0;
                    for (byte b : bArrDigest) {
                        i++;
                        if (i > A0d) {
                            sbA0l.append((CharSequence) "");
                        }
                        sbA0l.append((CharSequence) String.format("%02x", Arrays.copyOf(new Object[]{Byte.valueOf(Byte.valueOf(b).byteValue())}, A0d == true ? 1 : 0)));
                    }
                    sbA0l.append((CharSequence) "");
                    strA0D = sbA0l.toString();
                } catch (Exception e) {
                    Log.e("ThumbnailUtil", "SHA-256 not available, falling back to char replacement", e);
                    strA0D = C12060fs.A0D(str, "_", new C12750hO("[^a-zA-Z0-9]"));
                }
            }
            return AbstractC10410d4.A0Y(canonicalPath, str2, "hash_", strA0D, ".jpg");
        } catch (Exception e2) {
            Log.e("ThumbnailUtil", AbstractC10410d4.A0G("Error getting hash-based thumbnail path for: ", str), e2);
            return null;
        }
    }

    public static final String A04(Context context, String str, long j) throws IOException {
        File fileCreateTempFile;
        C12060fs.A0U(context, str);
        try {
            String strA02 = A02(context, j, true);
            if (strA02 == null) {
                return null;
            }
            File fileA0S = AnonymousClass000.A0S(strA02);
            if (fileA0S.exists() && fileA0S.length() > 0) {
                return strA02;
            }
            fileCreateTempFile = File.createTempFile("thumbtmp_", ".tmp", fileA0S.getParentFile());
            try {
                InputStream inputStreamOpen = context.getAssets().open("static_video_thumbnail.jpg");
                try {
                    FileOutputStream fileOutputStream = new FileOutputStream(fileCreateTempFile);
                    try {
                        C12060fs.A0O(inputStreamOpen);
                        byte[] bArr = new byte[4096];
                        for (int i = inputStreamOpen.read(bArr); i >= 0; i = inputStreamOpen.read(bArr)) {
                            fileOutputStream.write(bArr, 0, i);
                        }
                        fileOutputStream.close();
                        inputStreamOpen.close();
                        if (fileCreateTempFile.length() == 0) {
                            AbstractC10410d4.A0f("Static thumbnail write produced no output at: ", strA02, "ThumbnailUtil");
                            fileCreateTempFile.delete();
                            return null;
                        }
                        if (fileCreateTempFile.renameTo(fileA0S)) {
                            fileA0S.getCanonicalPath();
                            return fileA0S.getCanonicalPath();
                        }
                        AbstractC10410d4.A0f("Failed to move static thumbnail into place at: ", strA02, "ThumbnailUtil");
                        fileCreateTempFile.delete();
                        return null;
                    } finally {
                    }
                } finally {
                }
            } catch (Exception e) {
                e = e;
                AbstractC10410d4.A0h("Error generating static thumbnail for 4K+ video: ", str, "ThumbnailUtil", e);
                if (fileCreateTempFile != null) {
                    fileCreateTempFile.delete();
                }
                return null;
            }
        } catch (Exception e2) {
            e = e2;
            fileCreateTempFile = null;
        }
    }
}
