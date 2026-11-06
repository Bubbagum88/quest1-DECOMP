package X;

import android.app.DownloadManager;
import android.app.PendingIntent;
import android.content.ClipData;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.graphics.Bitmap;
import android.graphics.Rect;
import android.graphics.drawable.Icon;
import android.net.Uri;
import android.os.Bundle;
import android.service.chooser.ChooserAction;
import android.util.Log;
import android.util.Size;
import android.view.ContextThemeWrapper;
import androidx.core.content.FileProvider;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.oculus.store.R;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.net.URLEncoder;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.concurrent.TimeUnit;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0uG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19070uG {
    public static final long A0K = TimeUnit.HOURS.toMillis(1);
    public Uri A00;
    public Uri A01;
    public C19110uK A02;
    public C19080uH A03;
    public C19090uI A04;
    public C19100uJ A05;
    public Boolean A06;
    public Boolean A07;
    public String A08;
    public String A09;
    public List<C19080uH> A0A;
    public List<String> A0B;
    public boolean A0C;
    public final DownloadManager A0D;
    public final Context A0E;
    public final File A0F;
    public final File A0G;
    public final String A0H;
    public final String A0I;
    public final String A0J;

    /* JADX WARN: Removed duplicated region for block: B:131:0x02fc A[Catch: Exception -> 0x046e, PHI: r0
  0x02fc: PHI (r0v60 java.lang.String) = (r0v59 java.lang.String), (r0v67 java.lang.String) binds: [B:115:0x02c9, B:117:0x02d1] A[DONT_GENERATE, DONT_INLINE], TryCatch #1 {Exception -> 0x046e, blocks: (B:3:0x004c, B:5:0x008f, B:7:0x009c, B:9:0x00ab, B:11:0x00e2, B:12:0x00e6, B:14:0x00ee, B:15:0x00f2, B:17:0x00fa, B:18:0x00fe, B:20:0x0106, B:21:0x010a, B:23:0x0118, B:24:0x011c, B:26:0x0124, B:27:0x012c, B:29:0x0134, B:30:0x0138, B:32:0x0140, B:33:0x0144, B:35:0x014c, B:36:0x0152, B:38:0x015a, B:39:0x015e, B:41:0x0166, B:42:0x016a, B:44:0x0172, B:60:0x01a7, B:62:0x01af, B:63:0x01b3, B:65:0x01bb, B:66:0x01bf, B:68:0x01c7, B:69:0x01cb, B:71:0x01d3, B:72:0x01db, B:77:0x01f5, B:59:0x01a3, B:78:0x01f9, B:79:0x01fd, B:81:0x021f, B:83:0x0245, B:84:0x0249, B:86:0x024f, B:87:0x0253, B:89:0x0259, B:90:0x025d, B:92:0x0263, B:93:0x0267, B:95:0x0273, B:96:0x0277, B:98:0x027f, B:99:0x0287, B:101:0x028d, B:102:0x0291, B:104:0x0299, B:105:0x029d, B:107:0x02a5, B:108:0x02ab, B:110:0x02b3, B:111:0x02b7, B:113:0x02bf, B:114:0x02c3, B:116:0x02cb, B:132:0x0300, B:134:0x0308, B:135:0x030c, B:137:0x0314, B:138:0x0318, B:140:0x0320, B:141:0x0324, B:143:0x032c, B:144:0x0334, B:131:0x02fc, B:149:0x034e, B:151:0x0356, B:153:0x0360, B:154:0x0364, B:156:0x038e, B:157:0x0392, B:159:0x0398, B:160:0x039c, B:162:0x03a2, B:163:0x03a6, B:168:0x03c2, B:170:0x03ca, B:172:0x03d7, B:175:0x03f0, B:177:0x0422, B:179:0x0434, B:180:0x043e, B:182:0x0442, B:183:0x044c, B:186:0x0458, B:187:0x0462, B:189:0x0466, B:190:0x0469, B:174:0x03e0), top: B:197:0x004c, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x01a3 A[Catch: Exception -> 0x046e, PHI: r0
  0x01a3: PHI (r0v90 java.lang.String) = (r0v89 java.lang.String), (r0v97 java.lang.String) binds: [B:43:0x0170, B:45:0x0178] A[DONT_GENERATE, DONT_INLINE], TryCatch #1 {Exception -> 0x046e, blocks: (B:3:0x004c, B:5:0x008f, B:7:0x009c, B:9:0x00ab, B:11:0x00e2, B:12:0x00e6, B:14:0x00ee, B:15:0x00f2, B:17:0x00fa, B:18:0x00fe, B:20:0x0106, B:21:0x010a, B:23:0x0118, B:24:0x011c, B:26:0x0124, B:27:0x012c, B:29:0x0134, B:30:0x0138, B:32:0x0140, B:33:0x0144, B:35:0x014c, B:36:0x0152, B:38:0x015a, B:39:0x015e, B:41:0x0166, B:42:0x016a, B:44:0x0172, B:60:0x01a7, B:62:0x01af, B:63:0x01b3, B:65:0x01bb, B:66:0x01bf, B:68:0x01c7, B:69:0x01cb, B:71:0x01d3, B:72:0x01db, B:77:0x01f5, B:59:0x01a3, B:78:0x01f9, B:79:0x01fd, B:81:0x021f, B:83:0x0245, B:84:0x0249, B:86:0x024f, B:87:0x0253, B:89:0x0259, B:90:0x025d, B:92:0x0263, B:93:0x0267, B:95:0x0273, B:96:0x0277, B:98:0x027f, B:99:0x0287, B:101:0x028d, B:102:0x0291, B:104:0x0299, B:105:0x029d, B:107:0x02a5, B:108:0x02ab, B:110:0x02b3, B:111:0x02b7, B:113:0x02bf, B:114:0x02c3, B:116:0x02cb, B:132:0x0300, B:134:0x0308, B:135:0x030c, B:137:0x0314, B:138:0x0318, B:140:0x0320, B:141:0x0324, B:143:0x032c, B:144:0x0334, B:131:0x02fc, B:149:0x034e, B:151:0x0356, B:153:0x0360, B:154:0x0364, B:156:0x038e, B:157:0x0392, B:159:0x0398, B:160:0x039c, B:162:0x03a2, B:163:0x03a6, B:168:0x03c2, B:170:0x03ca, B:172:0x03d7, B:175:0x03f0, B:177:0x0422, B:179:0x0434, B:180:0x043e, B:182:0x0442, B:183:0x044c, B:186:0x0458, B:187:0x0462, B:189:0x0466, B:190:0x0469, B:174:0x03e0), top: B:197:0x004c, inners: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C19070uG(android.content.Context r53, java.lang.String r54, java.lang.String r55, java.lang.String r56) throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 1162
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19070uG.<init>(android.content.Context, java.lang.String, java.lang.String, java.lang.String):void");
    }

    public static final Intent A00(C19070uG c19070uG) throws JSONException, IOException {
        C19080uH c19080uH = c19070uG.A03;
        Uri uriA02 = c19080uH != null ? A02(c19070uG, AnonymousClass000.A0S(c19080uH.A04)) : null;
        Intent intentCreateChooser = null;
        if (uriA02 == null) {
            A07(c19070uG, "assn_share_error", "Could not get Share Media Uri.");
        } else {
            Intent intent = new Intent();
            intent.setAction("android.intent.action.SEND");
            intent.putExtra("android.intent.extra.STREAM", uriA02);
            intent.setClipData(ClipData.newRawUri("null", uriA02));
            intent.setType("image/jpeg");
            A05(intent, c19070uG);
            intent.addFlags(1);
            intentCreateChooser = Intent.createChooser(intent, null);
            intentCreateChooser.addFlags(1);
            Context context = c19070uG.A0E;
            context.grantUriPermission("com.android.intentresolver", uriA02, 65);
            context.grantUriPermission("com.oculus.metacam", uriA02, 65);
            A06(intentCreateChooser, c19070uG);
            Boolean bool = true;
            if (bool.equals(c19070uG.A06)) {
                A04(context, intentCreateChooser, c19070uG.A03);
                return intentCreateChooser;
            }
        }
        return intentCreateChooser;
    }

    public static final Intent A01(C19070uG c19070uG) throws Exception {
        File[] fileArrListFiles;
        C19080uH c19080uH = c19070uG.A03;
        Uri uriA02 = c19080uH != null ? A02(c19070uG, AnonymousClass000.A0S(c19080uH.A04)) : null;
        Intent intentCreateChooser = null;
        if (uriA02 == null) {
            A07(c19070uG, "assn_share_error", "Could not get Share Media Uri.");
        } else {
            Intent intent = new Intent();
            intent.setAction("android.intent.action.SEND");
            intent.putExtra("android.intent.extra.STREAM", uriA02);
            ClipData clipDataNewRawUri = ClipData.newRawUri("null", uriA02);
            Uri uriA022 = c19070uG.A00;
            if (uriA022 == null) {
                C19080uH c19080uH2 = c19070uG.A03;
                if ((c19080uH2 != null ? c19080uH2.A04 : null) == null) {
                    uriA022 = null;
                } else {
                    try {
                        long jCurrentTimeMillis = System.currentTimeMillis() - A0K;
                        File externalFilesDir = c19070uG.A0E.getExternalFilesDir(".share_temp");
                        if (externalFilesDir != null && (fileArrListFiles = externalFilesDir.listFiles()) != null) {
                            ArrayList arrayListA0t = AnonymousClass000.A0t();
                            for (File file : fileArrListFiles) {
                                if (file.isFile()) {
                                    String name = file.getName();
                                    C12060fs.A0L(name);
                                    if (name.startsWith("share_video_preview_")) {
                                        arrayListA0t.add(file);
                                    }
                                }
                            }
                            ArrayList arrayListA0t2 = AnonymousClass000.A0t();
                            for (Object obj : arrayListA0t) {
                                File file2 = (File) obj;
                                if (!C12060fs.areEqual(file2.getName(), c19070uG.A0G.getName()) && file2.lastModified() < jCurrentTimeMillis) {
                                    arrayListA0t2.add(obj);
                                }
                            }
                            Iterator it = arrayListA0t2.iterator();
                            while (it.hasNext()) {
                                ((File) it.next()).delete();
                            }
                        }
                    } catch (Exception e) {
                        Log.e("ShareObject", "Error deleting stale video previews", e);
                    }
                    File file3 = c19070uG.A0G;
                    if (!file3.exists()) {
                        file3.createNewFile();
                    }
                    Size size = new Size(512, 512);
                    C19080uH c19080uH3 = c19070uG.A03;
                    Bitmap bitmapA00 = AbstractC14840lT.A00(size, c19080uH3 != null ? c19080uH3.A04 : null);
                    if (bitmapA00 == null) {
                        C19080uH c19080uH4 = c19070uG.A03;
                        AbstractC10410d4.A0f("Error when generating thumbnail for: ", c19080uH4 != null ? c19080uH4.A04 : null, "ShareObject");
                        C19080uH c19080uH5 = c19070uG.A03;
                        A07(c19070uG, "uss_migrate_to_anss_thumbnail_generation_failed", AbstractC10410d4.A0G("Error when generating thumbnail for: ", c19080uH5 != null ? c19080uH5.A04 : null));
                        uriA022 = null;
                    } else {
                        try {
                            FileOutputStream fileOutputStream = new FileOutputStream(file3);
                            try {
                                bitmapA00.compress(Bitmap.CompressFormat.PNG, 100, fileOutputStream);
                                fileOutputStream.flush();
                                fileOutputStream.close();
                            } finally {
                            }
                        } catch (Exception e2) {
                            AbstractC10410d4.A0h("Error when writing jpg thumbnail file for: ", file3.getPath(), "ShareObject", e2);
                        }
                        uriA022 = A02(c19070uG, file3);
                        c19070uG.A00 = uriA022;
                    }
                }
            }
            if (uriA022 != null) {
                intent.putExtra("PREVIEW_IMAGE", uriA022);
            }
            intent.setClipData(clipDataNewRawUri);
            intent.setType("video/mp4");
            A05(intent, c19070uG);
            intent.addFlags(1);
            C19080uH c19080uH6 = c19070uG.A03;
            int i = c19080uH6 != null ? c19080uH6.A00 : 0;
            intent.putExtra("VIDEO_DURATION", String.format("%d:%02d", Arrays.copyOf(new Object[]{Integer.valueOf(i / 60), Integer.valueOf(i % 60)}, 2)));
            intentCreateChooser = Intent.createChooser(intent, null);
            intentCreateChooser.addFlags(1);
            Context context = c19070uG.A0E;
            context.grantUriPermission("com.android.intentresolver", uriA02, 65);
            if (uriA022 != null) {
                context.grantUriPermission("com.android.intentresolver", uriA022, 65);
            }
            context.grantUriPermission("com.oculus.metacam", uriA02, 65);
            A06(intentCreateChooser, c19070uG);
            Boolean bool = true;
            if (bool.equals(c19070uG.A06)) {
                A04(context, intentCreateChooser, c19070uG.A03);
                return intentCreateChooser;
            }
        }
        return intentCreateChooser;
    }

    public static final Uri A02(C19070uG c19070uG, File file) {
        try {
            return FileProvider.A00(c19070uG.A0E, file, c19070uG.A0H);
        } catch (Exception e) {
            Log.e("ShareObject", "Exception", e);
            A07(c19070uG, "uss_migrate_to_anss_exception", AbstractC10410d4.A0O(e.getMessage(), " ", file.getPath()));
            return null;
        }
    }

    public static final String A03(List<C19080uH> list) {
        String str;
        if (!list.isEmpty()) {
            ArrayList arrayListA02 = AbstractC03250Dx.A02(list);
            for (C19080uH c19080uH : list) {
                String str2 = c19080uH.A08;
                if ("IMAGE".equals(str2)) {
                    str = c19080uH.A03;
                    if (str == null) {
                        str = "image/jpeg";
                    }
                } else if ("VIDEO".equals(str2)) {
                    str = c19080uH.A03;
                    if (str == null) {
                        str = "video/mp4";
                    }
                } else {
                    str = "*/*";
                }
                arrayListA02.add(str);
            }
            String strSubstring = (String) AbstractC11420ej.A07(arrayListA02);
            boolean z = arrayListA02 instanceof Collection;
            if (!z || !arrayListA02.isEmpty()) {
                Iterator it = arrayListA02.iterator();
                while (it.hasNext()) {
                    if (!C12060fs.areEqual(it.next(), strSubstring)) {
                        C12060fs.A0P(strSubstring, 0);
                        int iA04 = AbstractC11310eY.A04(strSubstring, "/", 0, false);
                        if (iA04 != -1) {
                            strSubstring = strSubstring.substring(0, iA04);
                        }
                        if (!z || !arrayListA02.isEmpty()) {
                            Iterator it2 = arrayListA02.iterator();
                            while (it2.hasNext()) {
                                String strA0k = AnonymousClass001.A0k(it2);
                                C12060fs.A0P(strA0k, 0);
                                int iA042 = AbstractC11310eY.A04(strA0k, "/", 0, false);
                                if (iA042 != -1) {
                                    strA0k = strA0k.substring(0, iA042);
                                }
                                if (!strA0k.equals(strSubstring)) {
                                }
                            }
                        }
                        return AbstractC10410d4.A0G(strSubstring, "/*");
                    }
                }
            }
            return strSubstring;
        }
        return "*/*";
    }

    public static final void A04(Context context, Intent intent, C19080uH c19080uH) throws JSONException {
        String str;
        if (!C11H.A00(context).A0E("vr_capture_media_sharing_2025:enable_anss_create_link_action") || c19080uH == null || (str = c19080uH.A05) == null) {
            return;
        }
        Intent flags = new Intent().setComponent(new ComponentName("com.oculus.hzosgallery", "com.oculus.hzosgallery.HzOSGalleryActivity")).setFlags(268435456);
        C12060fs.A0L(flags);
        Icon iconCreateWithResource = Icon.createWithResource(context, R.drawable.oc_icon_link_filled_24);
        C12060fs.A0L(iconCreateWithResource);
        ContextThemeWrapper contextThemeWrapper = new ContextThemeWrapper(context, 0);
        AbstractC24991Gc.A00(contextThemeWrapper);
        iconCreateWithResource.setTint(AbstractC45802Hw.A00(contextThemeWrapper, R.attr.ocIconPrimary, -16777216));
        try {
            JSONObject jSONObjectA13 = AnonymousClass000.A13();
            jSONObjectA13.put("linkSharingReferrer", "AndroidNativeShareSheet");
            jSONObjectA13.put("linkSharingMediaId", str);
            String str2 = c19080uH.A08;
            if (str2 != null) {
                jSONObjectA13.put("linkSharingMediaType", str2);
            }
            String str3 = c19080uH.A06;
            if (str3 != null) {
                jSONObjectA13.put("linkSharingThumbnailUri", str3);
            }
            jSONObjectA13.put("linkSharingMediaSizeBytes", c19080uH.A01);
            C12060fs.A0O(flags.putExtra("uri", URLEncoder.encode(jSONObjectA13.toString(), "utf-8")));
        } catch (JSONException e) {
            Log.e("CustomShareActions", AnonymousClass003.A0c("Error building payload for media link sharing generation: ", e), e);
        }
        Bundle bundleA0J = null;
        HashSet hashSetA0x = AnonymousClass000.A0x();
        ClassLoader classLoader = context.getClassLoader();
        ComponentName component = flags.getComponent();
        String action = flags.getAction();
        Uri data = flags.getData();
        String type = flags.getType();
        Rect sourceBounds = flags.getSourceBounds();
        Intent selector = flags.getSelector();
        ClipData clipData = flags.getClipData();
        Set<String> categories = flags.getCategories();
        if (categories != null) {
            hashSetA0x.addAll(categories);
        }
        int flags2 = flags.getFlags();
        if (flags.getExtras() != null) {
            if (classLoader != null) {
                flags.setExtrasClassLoader(classLoader);
            }
            Bundle extras = flags.getExtras();
            bundleA0J = AnonymousClass000.A0J();
            if (classLoader != null) {
                bundleA0J.setClassLoader(classLoader);
            }
            bundleA0J.putAll(extras);
        }
        PendingIntent pendingIntentA00 = AbstractC19130uM.A00(clipData, component, context, selector, sourceBounds, data, bundleA0J, action, type, hashSetA0x, flags2, 1, 167772160);
        if (pendingIntentA00 == null) {
            Log.e("CustomShareActions", "Failed to create pending intent for media link sharing");
            return;
        }
        ChooserAction[] chooserActionArr = {new ChooserAction.Builder(iconCreateWithResource, context.getString(R.string._name_removed__res_0x7f10000c), pendingIntentA00).build()};
        Bundle bundleA0J2 = AnonymousClass000.A0J();
        bundleA0J2.putString("target_package", "com.oculus.hzosgallery");
        bundleA0J2.putString("action_id", "create_link");
        intent.putExtra("android.intent.extra.CHOOSER_CUSTOM_ACTIONS", chooserActionArr);
        intent.putExtra("hzos.intent.extra.CUSTOM_ACTION_METADATA", new Bundle[]{bundleA0J2});
    }

    public static final void A05(Intent intent, C19070uG c19070uG) throws IOException {
        C19080uH c19080uH;
        String str;
        if (!A08(c19070uG) && (c19080uH = c19070uG.A03) != null && (str = c19080uH.A04) != null && str.length() != 0) {
            try {
                String canonicalPath = AnonymousClass000.A0S(str).getCanonicalPath();
                C12060fs.A0L(canonicalPath);
                if (canonicalPath.startsWith(AbstractC10410d4.A0G(c19070uG.A0E.getDataDir().getCanonicalPath(), File.separator))) {
                    A07(c19070uG, "uss_migrate_to_anss_skip_media_sync_keys", "isMediaSynced: false");
                    return;
                }
            } catch (Exception unused) {
            }
        }
        intent.putExtra("IS_MEDIA_SYNCED_KEY", A08(c19070uG));
        intent.putExtra("SHOULD_RENAME_MEDIA_SYNC_ACTION_KEY", false);
        C19080uH c19080uH2 = c19070uG.A03;
        intent.putExtra("SAVED_FILE_PATH_KEY", c19080uH2 != null ? c19080uH2.A04 : null);
        boolean zA08 = A08(c19070uG);
        StringBuilder sb = new StringBuilder();
        sb.append("isMediaSynced: ");
        sb.append(zA08);
        A07(c19070uG, "uss_migrate_to_anss_add_media_sync_keys", sb.toString());
    }

    public static final void A06(Intent intent, C19070uG c19070uG) throws JSONException {
        JSONObject jSONObjectA13 = AnonymousClass000.A13();
        String str = c19070uG.A0I;
        jSONObjectA13.put("sessionId", str);
        intent.putExtra("logging_data", jSONObjectA13.toString());
        intent.putExtra("hzos_sharesheet_session_id", str);
        String strA0B = c19070uG.A0B();
        if (strA0B.length() > 0) {
            intent.putExtra("hzos_source_item_keys", strA0B);
        }
    }

    public static final void A07(C19070uG c19070uG, String str, String str2) {
        C18940u1 c18940u1A00 = C18940u1.A02.A00(c19070uG.A0E);
        if (str2 == null) {
            str2 = "";
        }
        C18940u1.A00(c18940u1A00, str2, c19070uG.A0I, str);
    }

    public static final boolean A08(C19070uG c19070uG) {
        C19080uH c19080uH = c19070uG.A03;
        Boolean bool = true;
        return (c19080uH != null && bool.equals(c19080uH.A02)) || bool.equals(c19070uG.A07);
    }

    /* JADX WARN: Code restructure failed: missing block: B:105:0x01a2, code lost:
    
        if ("VIDEO".equals(r1) != false) goto L106;
     */
    /* JADX WARN: Code restructure failed: missing block: B:107:0x01a8, code lost:
    
        return A01(r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x0163, code lost:
    
        if ("VIDEO".equals(r2 != null ? r2.A08 : null) != false) goto L106;
     */
    /* JADX WARN: Removed duplicated region for block: B:110:0x01ac  */
    /* JADX WARN: Removed duplicated region for block: B:158:0x01a9 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0071  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0084  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0088  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0097  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00a3  */
    /* JADX WARN: Removed duplicated region for block: B:64:0x00d5  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.content.Intent A09() throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 722
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19070uG.A09():android.content.Intent");
    }

    public final String A0A() {
        List<C19080uH> list = this.A0A;
        if (list != null) {
            return A03(list);
        }
        if (this.A02 == null) {
            C19080uH c19080uH = this.A03;
            if ("IMAGE".equals(c19080uH != null ? c19080uH.A08 : null)) {
                return "image/jpeg";
            }
            if ("VIDEO".equals(c19080uH != null ? c19080uH.A08 : null)) {
                return "video/mp4";
            }
        }
        return "text/plain";
    }

    public final String A0B() {
        String str;
        String str2;
        List<C19080uH> list = this.A0A;
        if (list != null) {
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            Iterator<C19080uH> it = list.iterator();
            while (it.hasNext()) {
                String str3 = it.next().A07;
                if (str3 != null) {
                    arrayListA0t.add(str3);
                }
            }
            ArrayList arrayListA0t2 = AnonymousClass000.A0t();
            for (Object obj : arrayListA0t) {
                if (((String) obj).length() > 0) {
                    arrayListA0t2.add(obj);
                }
            }
            if (!arrayListA0t2.isEmpty()) {
                return AbstractC11420ej.A0A(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, "", "", arrayListA0t2, null);
            }
        }
        C19080uH c19080uH = this.A03;
        if (c19080uH != null && (str2 = c19080uH.A07) != null) {
            return str2;
        }
        C19090uI c19090uI = this.A04;
        return (c19090uI == null || (str = c19090uI.A00) == null) ? "" : str;
    }

    public final String toString() {
        String str = this.A0J;
        String str2 = this.A09;
        String str3 = this.A08;
        C19080uH c19080uH = this.A03;
        List<C19080uH> list = this.A0A;
        String strValueOf = list != null ? Integer.valueOf(list.size()) : "null";
        C19090uI c19090uI = this.A04;
        C19110uK c19110uK = this.A02;
        C19100uJ c19100uJ = this.A05;
        List<String> list2 = this.A0B;
        Uri uri = this.A00;
        StringBuilder sbA0r = AnonymousClass001.A0r("ShareObject{shareString='", str);
        sbA0r.append("', type='");
        sbA0r.append(str2);
        sbA0r.append("', source='");
        sbA0r.append(str3);
        sbA0r.append("', mediaAttachment=");
        sbA0r.append(c19080uH);
        sbA0r.append(", mediaAttachments=");
        sbA0r.append(strValueOf);
        sbA0r.append(", mediaAttachmentPH=");
        sbA0r.append(c19090uI);
        sbA0r.append(", linkAttachment=");
        sbA0r.append(c19110uK);
        sbA0r.append(", overrides=");
        sbA0r.append(c19100uJ);
        sbA0r.append(", supportedDestinations=");
        sbA0r.append(list2);
        sbA0r.append("generatedThumbnail=");
        sbA0r.append(uri);
        return AnonymousClass002.A0t(sbA0r);
    }
}
