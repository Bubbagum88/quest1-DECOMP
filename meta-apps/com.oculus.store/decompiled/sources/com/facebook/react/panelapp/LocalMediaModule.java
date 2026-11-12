package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC14840lT;
import X.AbstractC16150o7;
import X.AbstractC36941ok;
import X.C12060fs;
import X.C14750lJ;
import X.C1N5;
import X.C1p0;
import X.C36511o0;
import android.content.ContentResolver;
import android.content.pm.PackageManager;
import android.database.ContentObserver;
import android.media.MediaMetadataRetriever;
import android.net.Uri;
import android.provider.MediaStore;
import android.util.Log;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.panelapp.LocalMediaModule;
import com.oculus.localmedia.metadata.CachedMetadataManager;
import java.io.File;
import java.util.Comparator;
import org.json.JSONException;
import org.json.JSONObject;

@ReactModule(name = "LocalMediaModule")
/* loaded from: classes.dex */
public final class LocalMediaModule extends AbstractC36941ok {
    public final C14750lJ A00;

    public LocalMediaModule(AbstractC05910Op abstractC05910Op, int i) throws PackageManager.NameNotFoundException {
        super(abstractC05910Op);
        C36511o0.A05(abstractC05910Op);
        C36511o0.A06(C36511o0.A09, i, false);
        this.A00 = new C14750lJ(abstractC05910Op);
    }

    @Override // X.AbstractC36941ok
    public final void checkPermission(final Promise promise) {
        C1N5.A00().execute(new Runnable() { // from class: X.1oZ
            public static final String __redex_internal_original_name = "LocalMediaModule$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                AnonymousClass001.A1S(AnonymousClass000.A1U(AbstractC20890xj.A00(C36511o0.A09.A00, "android.permission.WRITE_EXTERNAL_STORAGE")), promise);
            }
        });
    }

    @Override // X.AbstractC36941ok
    public final void delete(final String str, final Promise promise) {
        C1N5.A00().execute(new Runnable() { // from class: X.1o7
            public static final String __redex_internal_original_name = "LocalMediaModule$$ExternalSyntheticLambda7";

            /* JADX WARN: Removed duplicated region for block: B:33:0x0107  */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() throws org.json.JSONException {
                /*
                    Method dump skipped, instructions count: 317
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.RunnableC36571o7.run():void");
            }
        });
    }

    @Override // X.AbstractC36941ok
    public final void doesFileExist(final String str, final Promise promise) {
        C1N5.A00().execute(new Runnable() { // from class: X.1ob
            public static final String __redex_internal_original_name = "LocalMediaModule$$ExternalSyntheticLambda8";

            @Override // java.lang.Runnable
            public final void run() {
                String str2 = str;
                AnonymousClass001.A1S(AnonymousClass002.A1Z(str2.replaceAll("^file://", "")), promise);
            }
        });
    }

    @Override // X.AbstractC36941ok
    public final void generateThumbnailFromVideo(final String str, final Promise promise) {
        C1N5.A00().execute(new Runnable() { // from class: X.0lU
            public static final String __redex_internal_original_name = "LocalMediaModule$$ExternalSyntheticLambda9";

            @Override // java.lang.Runnable
            public final void run() throws Throwable {
                int i;
                MediaMetadataRetriever mediaMetadataRetriever;
                LocalMediaModule localMediaModule = this;
                String str2 = str;
                Promise promise2 = promise;
                AbstractC05910Op abstractC05910OpA01 = AbstractC16150o7.A01(localMediaModule);
                long jHashCode = str2.hashCode();
                Comparator<C36481nx> comparator = C36481nx.A0X;
                try {
                    try {
                        mediaMetadataRetriever = new MediaMetadataRetriever();
                    } catch (Exception e) {
                        e = e;
                        String str3 = C36511o0.A0C;
                        AbstractC10410d4.A0h("Error when retrieving width and height metadata for: ", str2, "LocalMediaManager", e);
                        promise2.resolve(C36481nx.A03(abstractC05910OpA01, str2, null, i, i, jHashCode, true));
                    }
                } catch (Exception e2) {
                    e = e2;
                    i = 0;
                    String str32 = C36511o0.A0C;
                    AbstractC10410d4.A0h("Error when retrieving width and height metadata for: ", str2, "LocalMediaManager", e);
                    promise2.resolve(C36481nx.A03(abstractC05910OpA01, str2, null, i, i, jHashCode, true));
                }
                try {
                    mediaMetadataRetriever.setDataSource(str2);
                    String strExtractMetadata = mediaMetadataRetriever.extractMetadata(18);
                    i = strExtractMetadata != null ? Integer.parseInt(strExtractMetadata) : 0;
                    try {
                        String strExtractMetadata2 = mediaMetadataRetriever.extractMetadata(19);
                        i = strExtractMetadata2 != null ? Integer.parseInt(strExtractMetadata2) : 0;
                    } catch (Throwable th) {
                        th = th;
                        i = 0;
                        try {
                            mediaMetadataRetriever.release();
                        } catch (Throwable th2) {
                            Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                        }
                        throw th;
                    }
                    try {
                        mediaMetadataRetriever.release();
                        mediaMetadataRetriever.release();
                        promise2.resolve(C36481nx.A03(abstractC05910OpA01, str2, null, i, i, jHashCode, true));
                    } catch (Throwable th3) {
                        th = th3;
                        mediaMetadataRetriever.release();
                        throw th;
                    }
                } catch (Throwable th4) {
                    th = th4;
                    i = 0;
                }
            }
        });
    }

    @Override // X.AbstractC36941ok
    public final void getMimeType(final String str, final Promise promise) {
        C1N5.A00().execute(new Runnable() { // from class: X.0uQ
            public static final String __redex_internal_original_name = "LocalMediaModule$$ExternalSyntheticLambda4";

            @Override // java.lang.Runnable
            public final void run() {
                LocalMediaModule localMediaModule = this;
                String str2 = str;
                Promise promise2 = promise;
                try {
                    promise2.resolve(AbstractC16150o7.A01(localMediaModule).getContentResolver().getType(Uri.parse(str2)));
                } catch (Throwable th) {
                    Log.e("LocalMediaModule", "Error getting MIME type for URI", th);
                    promise2.reject(th);
                }
            }
        });
    }

    @Override // X.AbstractC36941ok
    public final void getStaticThumbnailPathPrefix(Promise promise) {
        AbstractC05910Op abstractC05910OpA01 = AbstractC16150o7.A01(this);
        String str = C36511o0.A0C;
        C12060fs.A0P(abstractC05910OpA01, 0);
        promise.resolve(AbstractC10410d4.A0O(AbstractC14840lT.A01(abstractC05910OpA01), File.separator, "static_"));
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void initialize() {
        C1p0 c1p0 = new C1p0(this);
        C36511o0 c36511o0 = C36511o0.A09;
        if (c36511o0 != null) {
            c36511o0.A03 = c1p0;
        }
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        C36511o0 c36511o0 = C36511o0.A09;
        if (c36511o0 != null) {
            c36511o0.A03 = null;
            ContentResolver contentResolver = c36511o0.A00.getContentResolver();
            ContentObserver contentObserver = c36511o0.A01;
            if (contentObserver != null) {
                contentResolver.unregisterContentObserver(contentObserver);
            }
            ContentObserver contentObserver2 = c36511o0.A02;
            if (contentObserver2 != null) {
                contentResolver.unregisterContentObserver(contentObserver2);
            }
        }
        C36511o0.A09 = null;
        C36511o0.A08 = null;
    }

    @Override // X.AbstractC36941ok
    public final void query(final String str, final Promise promise) {
        C1N5.A00().execute(new Runnable() { // from class: X.1o1
            public static final String __redex_internal_original_name = "LocalMediaModule$$ExternalSyntheticLambda3";

            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Removed duplicated region for block: B:105:0x0264  */
            /* JADX WARN: Removed duplicated region for block: B:109:0x0275  */
            /* JADX WARN: Removed duplicated region for block: B:10:0x0089  */
            /* JADX WARN: Removed duplicated region for block: B:114:0x0297 A[Catch: Exception -> 0x02be, TRY_ENTER, TRY_LEAVE, TryCatch #1 {Exception -> 0x02be, blocks: (B:111:0x027f, B:114:0x0297, B:116:0x029f, B:126:0x02bd, B:125:0x02ba, B:112:0x028e, B:115:0x029b, B:123:0x02b5), top: B:241:0x027f, inners: #2, #5 }] */
            /* JADX WARN: Removed duplicated region for block: B:115:0x029b A[Catch: all -> 0x02b4, TRY_ENTER, TRY_LEAVE, TryCatch #2 {all -> 0x02b4, blocks: (B:112:0x028e, B:115:0x029b), top: B:242:0x028e, outer: #1 }] */
            /* JADX WARN: Removed duplicated region for block: B:130:0x02d4 A[Catch: JSONException -> 0x046b, TryCatch #6 {JSONException -> 0x046b, blocks: (B:128:0x02c2, B:130:0x02d4, B:132:0x02da, B:133:0x02de, B:135:0x02e8, B:137:0x02ee, B:138:0x02f2, B:140:0x02fc, B:142:0x0302, B:146:0x030d, B:147:0x0312, B:149:0x0318, B:188:0x03b7, B:195:0x03c8, B:152:0x0322, B:154:0x032f, B:156:0x0335, B:157:0x0339, B:159:0x0343, B:161:0x0349, B:162:0x034d, B:164:0x0357, B:166:0x035d, B:167:0x0361, B:169:0x036f, B:171:0x0375, B:172:0x0379, B:174:0x0383, B:176:0x0389, B:177:0x038d, B:179:0x0397, B:181:0x039d, B:182:0x03a1, B:184:0x03ab, B:186:0x03b1, B:187:0x03b5, B:197:0x03cd, B:199:0x03d7, B:201:0x03dd, B:202:0x03e1, B:204:0x03ef, B:206:0x03f5, B:210:0x03ff, B:212:0x040c, B:214:0x0412, B:215:0x0416, B:217:0x0430, B:219:0x0436, B:220:0x043a, B:222:0x0444, B:224:0x044a, B:225:0x044e, B:228:0x0454, B:230:0x045e, B:232:0x0464, B:233:0x0468), top: B:246:0x02c2 }] */
            /* JADX WARN: Removed duplicated region for block: B:143:0x0307  */
            /* JADX WARN: Removed duplicated region for block: B:144:0x0309  */
            /* JADX WARN: Removed duplicated region for block: B:17:0x009e A[Catch: Exception -> 0x022f, SecurityException -> 0x0236, all -> 0x0247, TRY_LEAVE, TryCatch #0 {Exception -> 0x022f, blocks: (B:3:0x0010, B:5:0x0058, B:7:0x0060, B:8:0x0062, B:11:0x008a, B:13:0x0090, B:14:0x0093, B:16:0x009b, B:17:0x009e), top: B:239:0x0010, outer: #9 }] */
            /* JADX WARN: Removed duplicated region for block: B:196:0x03cc  */
            /* JADX WARN: Removed duplicated region for block: B:19:0x00ac  */
            /* JADX WARN: Removed duplicated region for block: B:207:0x03fa  */
            /* JADX WARN: Removed duplicated region for block: B:210:0x03ff A[Catch: JSONException -> 0x046b, TryCatch #6 {JSONException -> 0x046b, blocks: (B:128:0x02c2, B:130:0x02d4, B:132:0x02da, B:133:0x02de, B:135:0x02e8, B:137:0x02ee, B:138:0x02f2, B:140:0x02fc, B:142:0x0302, B:146:0x030d, B:147:0x0312, B:149:0x0318, B:188:0x03b7, B:195:0x03c8, B:152:0x0322, B:154:0x032f, B:156:0x0335, B:157:0x0339, B:159:0x0343, B:161:0x0349, B:162:0x034d, B:164:0x0357, B:166:0x035d, B:167:0x0361, B:169:0x036f, B:171:0x0375, B:172:0x0379, B:174:0x0383, B:176:0x0389, B:177:0x038d, B:179:0x0397, B:181:0x039d, B:182:0x03a1, B:184:0x03ab, B:186:0x03b1, B:187:0x03b5, B:197:0x03cd, B:199:0x03d7, B:201:0x03dd, B:202:0x03e1, B:204:0x03ef, B:206:0x03f5, B:210:0x03ff, B:212:0x040c, B:214:0x0412, B:215:0x0416, B:217:0x0430, B:219:0x0436, B:220:0x043a, B:222:0x0444, B:224:0x044a, B:225:0x044e, B:228:0x0454, B:230:0x045e, B:232:0x0464, B:233:0x0468), top: B:246:0x02c2 }] */
            /* JADX WARN: Removed duplicated region for block: B:52:0x017d A[Catch: all -> 0x022b, SecurityException -> 0x022d, TryCatch #8 {SecurityException -> 0x022d, all -> 0x022b, blocks: (B:36:0x0111, B:38:0x012c, B:40:0x0136, B:41:0x013d, B:42:0x013e, B:44:0x0142, B:46:0x0148, B:47:0x0159, B:49:0x015f, B:51:0x0174, B:66:0x01c6, B:52:0x017d, B:54:0x0183, B:56:0x018d, B:58:0x0193, B:60:0x01a4, B:61:0x01a8, B:63:0x01ae, B:65:0x01be, B:82:0x0219, B:67:0x01cb, B:69:0x01cf, B:71:0x01d5, B:73:0x01e6, B:75:0x01ec, B:76:0x01f6, B:78:0x01fc, B:80:0x020a, B:83:0x0223, B:81:0x0214), top: B:248:0x0111 }] */
            /* JADX WARN: Removed duplicated region for block: B:54:0x0183 A[Catch: all -> 0x022b, SecurityException -> 0x022d, TryCatch #8 {SecurityException -> 0x022d, all -> 0x022b, blocks: (B:36:0x0111, B:38:0x012c, B:40:0x0136, B:41:0x013d, B:42:0x013e, B:44:0x0142, B:46:0x0148, B:47:0x0159, B:49:0x015f, B:51:0x0174, B:66:0x01c6, B:52:0x017d, B:54:0x0183, B:56:0x018d, B:58:0x0193, B:60:0x01a4, B:61:0x01a8, B:63:0x01ae, B:65:0x01be, B:82:0x0219, B:67:0x01cb, B:69:0x01cf, B:71:0x01d5, B:73:0x01e6, B:75:0x01ec, B:76:0x01f6, B:78:0x01fc, B:80:0x020a, B:83:0x0223, B:81:0x0214), top: B:248:0x0111 }] */
            /* JADX WARN: Removed duplicated region for block: B:67:0x01cb A[Catch: all -> 0x022b, SecurityException -> 0x022d, TryCatch #8 {SecurityException -> 0x022d, all -> 0x022b, blocks: (B:36:0x0111, B:38:0x012c, B:40:0x0136, B:41:0x013d, B:42:0x013e, B:44:0x0142, B:46:0x0148, B:47:0x0159, B:49:0x015f, B:51:0x0174, B:66:0x01c6, B:52:0x017d, B:54:0x0183, B:56:0x018d, B:58:0x0193, B:60:0x01a4, B:61:0x01a8, B:63:0x01ae, B:65:0x01be, B:82:0x0219, B:67:0x01cb, B:69:0x01cf, B:71:0x01d5, B:73:0x01e6, B:75:0x01ec, B:76:0x01f6, B:78:0x01fc, B:80:0x020a, B:83:0x0223, B:81:0x0214), top: B:248:0x0111 }] */
            /* JADX WARN: Type inference failed for: r4v0, types: [java.lang.String] */
            /* JADX WARN: Type inference failed for: r4v7, types: [boolean] */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() throws java.lang.IllegalAccessException, java.io.IOException, java.lang.IllegalArgumentException, java.lang.reflect.InvocationTargetException {
                /*
                    Method dump skipped, instructions count: 1152
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.RunnableC36521o1.run():void");
            }
        });
    }

    @Override // X.AbstractC36941ok
    public final void queryContentUri(final String str, final Promise promise) {
        C1N5.A00().execute(new Runnable() { // from class: X.1ny
            public static final String __redex_internal_original_name = "LocalMediaModule$$ExternalSyntheticLambda5";

            /* JADX WARN: Can't wrap try/catch for region: R(10:312|234|(2:238|(4:240|255|256|(2:258|260)))|241|318|242|(4:340|244|(2:248|(4:250|255|256|(0)))|251)|254|256|(0)) */
            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Removed duplicated region for block: B:128:0x023a A[Catch: all -> 0x050b, TRY_ENTER, TryCatch #22 {all -> 0x050b, blocks: (B:27:0x006b, B:40:0x00b0, B:42:0x00cd, B:44:0x00d5, B:49:0x00e3, B:51:0x00fd, B:53:0x0105, B:54:0x010a, B:55:0x0114, B:57:0x011a, B:59:0x0120, B:60:0x012c, B:62:0x0133, B:63:0x0139, B:65:0x013b, B:68:0x014b, B:70:0x0151, B:71:0x0153, B:76:0x0161, B:79:0x0167, B:81:0x016e, B:74:0x015c, B:82:0x0173, B:128:0x023a, B:130:0x0240, B:137:0x0258, B:134:0x024c, B:146:0x026a, B:147:0x0273, B:149:0x0277, B:151:0x027f, B:163:0x02ca, B:165:0x02d0, B:182:0x0324, B:166:0x02d4, B:261:0x0476, B:264:0x0483, B:266:0x04c8, B:267:0x04d1, B:269:0x04d9, B:270:0x04e2, B:167:0x02d9, B:169:0x02e1, B:178:0x031a, B:180:0x031f, B:183:0x0325, B:185:0x0329, B:187:0x032d, B:194:0x0353, B:200:0x0362, B:199:0x035f, B:201:0x0363, B:203:0x0367, B:221:0x03d2, B:229:0x03e5, B:255:0x045d, B:256:0x0460, B:260:0x046b, B:241:0x041d, B:253:0x0456, B:278:0x050a, B:251:0x0451, B:222:0x03d6, B:227:0x03e3, B:226:0x03e0, B:259:0x0465, B:110:0x01da, B:48:0x00e0, B:273:0x04f5, B:274:0x04f8, B:277:0x0507, B:111:0x01e3, B:126:0x0235, B:144:0x0268, B:143:0x0265, B:141:0x0260, B:113:0x01e9, B:115:0x01f6, B:119:0x0217, B:122:0x0225, B:116:0x01fe, B:117:0x0203, B:118:0x020e, B:30:0x008e, B:32:0x0094, B:34:0x009e, B:38:0x00a8, B:39:0x00ac, B:234:0x0403, B:236:0x0409, B:238:0x040f, B:240:0x0417, B:244:0x0434, B:246:0x043a, B:248:0x0440, B:250:0x0448, B:84:0x0179, B:97:0x01bd, B:103:0x01cb, B:108:0x01d8, B:107:0x01d5), top: B:337:0x006b, inners: #4, #9, #29, #30, #32 }] */
            /* JADX WARN: Removed duplicated region for block: B:139:0x025c  */
            /* JADX WARN: Removed duplicated region for block: B:231:0x03e9  */
            /* JADX WARN: Removed duplicated region for block: B:258:0x0464  */
            /* JADX WARN: Removed duplicated region for block: B:259:0x0465 A[Catch: all -> 0x050b, TryCatch #22 {all -> 0x050b, blocks: (B:27:0x006b, B:40:0x00b0, B:42:0x00cd, B:44:0x00d5, B:49:0x00e3, B:51:0x00fd, B:53:0x0105, B:54:0x010a, B:55:0x0114, B:57:0x011a, B:59:0x0120, B:60:0x012c, B:62:0x0133, B:63:0x0139, B:65:0x013b, B:68:0x014b, B:70:0x0151, B:71:0x0153, B:76:0x0161, B:79:0x0167, B:81:0x016e, B:74:0x015c, B:82:0x0173, B:128:0x023a, B:130:0x0240, B:137:0x0258, B:134:0x024c, B:146:0x026a, B:147:0x0273, B:149:0x0277, B:151:0x027f, B:163:0x02ca, B:165:0x02d0, B:182:0x0324, B:166:0x02d4, B:261:0x0476, B:264:0x0483, B:266:0x04c8, B:267:0x04d1, B:269:0x04d9, B:270:0x04e2, B:167:0x02d9, B:169:0x02e1, B:178:0x031a, B:180:0x031f, B:183:0x0325, B:185:0x0329, B:187:0x032d, B:194:0x0353, B:200:0x0362, B:199:0x035f, B:201:0x0363, B:203:0x0367, B:221:0x03d2, B:229:0x03e5, B:255:0x045d, B:256:0x0460, B:260:0x046b, B:241:0x041d, B:253:0x0456, B:278:0x050a, B:251:0x0451, B:222:0x03d6, B:227:0x03e3, B:226:0x03e0, B:259:0x0465, B:110:0x01da, B:48:0x00e0, B:273:0x04f5, B:274:0x04f8, B:277:0x0507, B:111:0x01e3, B:126:0x0235, B:144:0x0268, B:143:0x0265, B:141:0x0260, B:113:0x01e9, B:115:0x01f6, B:119:0x0217, B:122:0x0225, B:116:0x01fe, B:117:0x0203, B:118:0x020e, B:30:0x008e, B:32:0x0094, B:34:0x009e, B:38:0x00a8, B:39:0x00ac, B:234:0x0403, B:236:0x0409, B:238:0x040f, B:240:0x0417, B:244:0x0434, B:246:0x043a, B:248:0x0440, B:250:0x0448, B:84:0x0179, B:97:0x01bd, B:103:0x01cb, B:108:0x01d8, B:107:0x01d5), top: B:337:0x006b, inners: #4, #9, #29, #30, #32 }] */
            /* JADX WARN: Removed duplicated region for block: B:263:0x0481  */
            /* JADX WARN: Removed duplicated region for block: B:266:0x04c8 A[Catch: all -> 0x050b, TryCatch #22 {all -> 0x050b, blocks: (B:27:0x006b, B:40:0x00b0, B:42:0x00cd, B:44:0x00d5, B:49:0x00e3, B:51:0x00fd, B:53:0x0105, B:54:0x010a, B:55:0x0114, B:57:0x011a, B:59:0x0120, B:60:0x012c, B:62:0x0133, B:63:0x0139, B:65:0x013b, B:68:0x014b, B:70:0x0151, B:71:0x0153, B:76:0x0161, B:79:0x0167, B:81:0x016e, B:74:0x015c, B:82:0x0173, B:128:0x023a, B:130:0x0240, B:137:0x0258, B:134:0x024c, B:146:0x026a, B:147:0x0273, B:149:0x0277, B:151:0x027f, B:163:0x02ca, B:165:0x02d0, B:182:0x0324, B:166:0x02d4, B:261:0x0476, B:264:0x0483, B:266:0x04c8, B:267:0x04d1, B:269:0x04d9, B:270:0x04e2, B:167:0x02d9, B:169:0x02e1, B:178:0x031a, B:180:0x031f, B:183:0x0325, B:185:0x0329, B:187:0x032d, B:194:0x0353, B:200:0x0362, B:199:0x035f, B:201:0x0363, B:203:0x0367, B:221:0x03d2, B:229:0x03e5, B:255:0x045d, B:256:0x0460, B:260:0x046b, B:241:0x041d, B:253:0x0456, B:278:0x050a, B:251:0x0451, B:222:0x03d6, B:227:0x03e3, B:226:0x03e0, B:259:0x0465, B:110:0x01da, B:48:0x00e0, B:273:0x04f5, B:274:0x04f8, B:277:0x0507, B:111:0x01e3, B:126:0x0235, B:144:0x0268, B:143:0x0265, B:141:0x0260, B:113:0x01e9, B:115:0x01f6, B:119:0x0217, B:122:0x0225, B:116:0x01fe, B:117:0x0203, B:118:0x020e, B:30:0x008e, B:32:0x0094, B:34:0x009e, B:38:0x00a8, B:39:0x00ac, B:234:0x0403, B:236:0x0409, B:238:0x040f, B:240:0x0417, B:244:0x0434, B:246:0x043a, B:248:0x0440, B:250:0x0448, B:84:0x0179, B:97:0x01bd, B:103:0x01cb, B:108:0x01d8, B:107:0x01d5), top: B:337:0x006b, inners: #4, #9, #29, #30, #32 }] */
            /* JADX WARN: Removed duplicated region for block: B:269:0x04d9 A[Catch: all -> 0x050b, TryCatch #22 {all -> 0x050b, blocks: (B:27:0x006b, B:40:0x00b0, B:42:0x00cd, B:44:0x00d5, B:49:0x00e3, B:51:0x00fd, B:53:0x0105, B:54:0x010a, B:55:0x0114, B:57:0x011a, B:59:0x0120, B:60:0x012c, B:62:0x0133, B:63:0x0139, B:65:0x013b, B:68:0x014b, B:70:0x0151, B:71:0x0153, B:76:0x0161, B:79:0x0167, B:81:0x016e, B:74:0x015c, B:82:0x0173, B:128:0x023a, B:130:0x0240, B:137:0x0258, B:134:0x024c, B:146:0x026a, B:147:0x0273, B:149:0x0277, B:151:0x027f, B:163:0x02ca, B:165:0x02d0, B:182:0x0324, B:166:0x02d4, B:261:0x0476, B:264:0x0483, B:266:0x04c8, B:267:0x04d1, B:269:0x04d9, B:270:0x04e2, B:167:0x02d9, B:169:0x02e1, B:178:0x031a, B:180:0x031f, B:183:0x0325, B:185:0x0329, B:187:0x032d, B:194:0x0353, B:200:0x0362, B:199:0x035f, B:201:0x0363, B:203:0x0367, B:221:0x03d2, B:229:0x03e5, B:255:0x045d, B:256:0x0460, B:260:0x046b, B:241:0x041d, B:253:0x0456, B:278:0x050a, B:251:0x0451, B:222:0x03d6, B:227:0x03e3, B:226:0x03e0, B:259:0x0465, B:110:0x01da, B:48:0x00e0, B:273:0x04f5, B:274:0x04f8, B:277:0x0507, B:111:0x01e3, B:126:0x0235, B:144:0x0268, B:143:0x0265, B:141:0x0260, B:113:0x01e9, B:115:0x01f6, B:119:0x0217, B:122:0x0225, B:116:0x01fe, B:117:0x0203, B:118:0x020e, B:30:0x008e, B:32:0x0094, B:34:0x009e, B:38:0x00a8, B:39:0x00ac, B:234:0x0403, B:236:0x0409, B:238:0x040f, B:240:0x0417, B:244:0x0434, B:246:0x043a, B:248:0x0440, B:250:0x0448, B:84:0x0179, B:97:0x01bd, B:103:0x01cb, B:108:0x01d8, B:107:0x01d5), top: B:337:0x006b, inners: #4, #9, #29, #30, #32 }] */
            /* JADX WARN: Removed duplicated region for block: B:340:0x0434 A[EXC_TOP_SPLITTER, SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:354:0x01e9 A[EXC_TOP_SPLITTER, SYNTHETIC] */
            /* JADX WARN: Type inference failed for: r0v120, types: [java.lang.Throwable] */
            /* JADX WARN: Type inference failed for: r0v170 */
            /* JADX WARN: Type inference failed for: r0v171 */
            /* JADX WARN: Type inference failed for: r0v64, types: [boolean] */
            /* JADX WARN: Type inference failed for: r0v65, types: [java.lang.Throwable] */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() throws java.lang.IllegalAccessException, java.io.IOException, java.lang.IllegalArgumentException, java.lang.reflect.InvocationTargetException {
                /*
                    Method dump skipped, instructions count: 1314
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.RunnableC36491ny.run():void");
            }
        });
    }

    @Override // X.AbstractC36941ok
    public final void refresh(final String str, final Promise promise) {
        C1N5.A00().execute(new Runnable() { // from class: X.1oa
            public static final String __redex_internal_original_name = "LocalMediaModule$$ExternalSyntheticLambda2";

            @Override // java.lang.Runnable
            public final void run() {
                String str2 = str;
                Promise promise2 = promise;
                try {
                    C36511o0.A06(C36511o0.A09, AbstractC36731oO.A00(str2), true);
                    promise2.resolve(null);
                } catch (Exception e) {
                    promise2.reject(e);
                }
            }
        });
    }

    @Override // X.AbstractC36941ok
    public final void registerMediaHash(String str, String str2) {
        CachedMetadataManager cachedMetadataManager = CachedMetadataManager.A04;
        if (cachedMetadataManager == null || str == null || str2 == null) {
            return;
        }
        cachedMetadataManager.A02(str, str2);
    }

    @Override // X.AbstractC36941ok
    public final void sanitizeUriForId(final String str, final Promise promise) {
        C1N5.A00().execute(new Runnable() { // from class: X.1oh
            public static final String __redex_internal_original_name = "LocalMediaModule$$ExternalSyntheticLambda6";

            @Override // java.lang.Runnable
            public final void run() {
                promise.resolve(str.replaceAll("^file://", "").replaceAll("^content://", "").replaceAll("[/:\\\\%?#&=+\\[\\]{}()<>|\"'`*;, ]", "_"));
            }
        });
    }

    @Override // X.AbstractC36941ok
    public final void start(final Promise promise) {
        C1N5.A00().execute(new Runnable() { // from class: X.1oJ
            public static final String __redex_internal_original_name = "LocalMediaModule$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                Promise promise2 = promise;
                try {
                    final C36511o0 c36511o0 = C36511o0.A09;
                    if (c36511o0 != null) {
                        if (c36511o0.A01 == null) {
                            c36511o0.A01 = new ContentObserver(AnonymousClass002.A0X()) { // from class: X.1oH
                                @Override // android.database.ContentObserver
                                public final void onChange(boolean z, Uri uri) throws Throwable {
                                    C36821oY c36821oY;
                                    C36511o0 c36511o02 = c36511o0;
                                    String strA03 = C36511o0.A03(uri, c36511o02);
                                    C1p0 c1p0 = c36511o02.A03;
                                    if (c1p0 != null) {
                                        LocalMediaModule localMediaModule = c1p0.A00;
                                        JSONObject jSONObjectA13 = AnonymousClass000.A13();
                                        if (uri != null) {
                                            try {
                                                jSONObjectA13.put("contentUri", uri.toString());
                                            } catch (JSONException e) {
                                                Log.e("LocalMediaManager", "Could not media change response : ", e);
                                            }
                                        }
                                        if (strA03 != null) {
                                            jSONObjectA13.put("filepath", strA03);
                                        }
                                        try {
                                            c36821oY = C36821oY.A00(AbstractC16610p2.A01(jSONObjectA13));
                                        } catch (JSONException e2) {
                                            Log.e("LocalMediaModule", "Error parsing JSON from MediaChangeResponse", e2);
                                            c36821oY = new C36821oY();
                                        }
                                        AbstractC16150o7.A01(localMediaModule).A0G("LocalMediaModule_onLocalMediaChanged", c36821oY.A31());
                                    } else {
                                        Log.w("LocalMediaManager", "No listener for media change event");
                                    }
                                    C36531o2 c36531o2 = c36511o02.A04;
                                    if (c36531o2 != null) {
                                        c36531o2.A02 = true;
                                    }
                                }

                                @Override // android.database.ContentObserver
                                public final void onChange(boolean z) {
                                    onChange(z, null);
                                }
                            };
                        }
                        if (c36511o0.A02 == null) {
                            c36511o0.A02 = new ContentObserver(AnonymousClass002.A0X()) { // from class: X.1oI
                                @Override // android.database.ContentObserver
                                public final void onChange(boolean z, Uri uri) throws Throwable {
                                    C36821oY c36821oY;
                                    C36511o0 c36511o02 = c36511o0;
                                    String strA03 = C36511o0.A03(uri, c36511o02);
                                    C1p0 c1p0 = c36511o02.A03;
                                    if (c1p0 != null) {
                                        LocalMediaModule localMediaModule = c1p0.A00;
                                        JSONObject jSONObjectA13 = AnonymousClass000.A13();
                                        if (uri != null) {
                                            try {
                                                jSONObjectA13.put("contentUri", uri.toString());
                                            } catch (JSONException e) {
                                                Log.e("LocalMediaManager", "Could not media change response : ", e);
                                            }
                                        }
                                        if (strA03 != null) {
                                            jSONObjectA13.put("filepath", strA03);
                                        }
                                        try {
                                            c36821oY = C36821oY.A00(AbstractC16610p2.A01(jSONObjectA13));
                                        } catch (JSONException e2) {
                                            Log.e("LocalMediaModule", "Error parsing JSON from MediaChangeResponse", e2);
                                            c36821oY = new C36821oY();
                                        }
                                        AbstractC16150o7.A01(localMediaModule).A0G("LocalMediaModule_onLocalMediaChanged", c36821oY.A31());
                                    } else {
                                        Log.w("LocalMediaManager", "No listener for media change event");
                                    }
                                    C36501nz c36501nz = c36511o02.A06;
                                    if (c36501nz != null) {
                                        c36501nz.A00 = true;
                                    }
                                }

                                @Override // android.database.ContentObserver
                                public final void onChange(boolean z) {
                                    onChange(z, null);
                                }
                            };
                        }
                        ContentResolver contentResolver = c36511o0.A00.getContentResolver();
                        contentResolver.registerContentObserver(MediaStore.Images.Media.EXTERNAL_CONTENT_URI, true, c36511o0.A01);
                        contentResolver.registerContentObserver(MediaStore.Video.Media.EXTERNAL_CONTENT_URI, true, c36511o0.A02);
                    }
                    promise2.resolve(null);
                } catch (Exception e) {
                    promise2.reject(e);
                }
            }
        });
    }

    public LocalMediaModule(AbstractC05910Op abstractC05910Op) throws PackageManager.NameNotFoundException {
        super(abstractC05910Op);
        C36511o0.A05(abstractC05910Op);
        this.A00 = new C14750lJ(abstractC05910Op);
    }
}
