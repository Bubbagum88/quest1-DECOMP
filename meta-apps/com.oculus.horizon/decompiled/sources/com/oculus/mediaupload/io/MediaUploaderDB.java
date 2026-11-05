package com.oculus.mediaupload.io;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.mediaupload.model.MediaMetadata;
import java.io.BufferedReader;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.util.HashSet;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C08540qd;
import kotlin.C0Qr;
import org.json.JSONException;
import org.json.JSONObject;

@Dependencies({})
/* loaded from: classes2.dex */
public class MediaUploaderDB {
    public static final String FB_DB_PATH = "media_uploader_db_fb.json";
    public static final String FB_GAMING_PROFILE_ACCESS_TOKEN_KEY = "fb_gaming_profile_access_token_key";
    public static final String FB_GAMING_PROFILE_PREFERENCES = "fb_gaming_profile_preferences";
    public static final String OC_DB_PATH = "media_uploader_db_oc.json";
    public static final String TAG = "MediaUploaderDB";

    public enum Type {
        OCULUS,
        FACEBOOK
    }

    /* renamed from: com.oculus.mediaupload.io.MediaUploaderDB$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$mediaupload$io$MediaUploaderDB$Type;

        static {
            int[] iArr = new int[Type.values().length];
            $SwitchMap$com$oculus$mediaupload$io$MediaUploaderDB$Type = iArr;
            try {
                iArr[Type.OCULUS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[Type.FACEBOOK.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public static MediaMetadata A00(Context context, String str) {
        try {
            JSONObject jSONObjectA12 = C08540qd.A12(A02(new FileInputStream(AnonymousClass000.A0C(AnonymousClass000.A0C(context.getFilesDir(), FileUtils.MEDIA_METADATA_PATH), StringFormatUtil.formatStrLocaleSafe("%s.%s", str.replaceAll("\\([0-9]+\\)\\.", "."), FileUtils.MEDIA_METADATA_EXT)))));
            String strOptString = jSONObjectA12.optString("appID");
            String strOptString2 = jSONObjectA12.optString(MediaMetadata.RICH_PRESENCE_JSON_KEY);
            return new MediaMetadata(jSONObjectA12.optLong(MediaMetadata.CREATION_TIME_KEY), strOptString, jSONObjectA12.optBoolean(MediaMetadata.CAPTURED_WITH_SHORTCUT_KEY, false), strOptString2);
        } catch (FileNotFoundException unused) {
            return new MediaMetadata();
        } catch (SecurityException | JSONException e) {
            C0Qr.A0H(TAG, "Failed to read media metadata", e);
            return new MediaMetadata();
        }
    }

    public static String A02(InputStream inputStream) throws IOException {
        if (inputStream == null) {
            return "";
        }
        try {
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(inputStream));
            StringBuilder sbA0b = AnonymousClass000.A0b();
            while (true) {
                String line = bufferedReader.readLine();
                if (line == null) {
                    inputStream.close();
                    return sbA0b.toString();
                }
                sbA0b.append(line);
            }
        } catch (IOException e) {
            C0Qr.A0H(TAG, "Can not read file", e);
            return "{}";
        }
    }

    @Inject
    public MediaUploaderDB() {
    }

    public static String A01(Context context, Type type) {
        try {
            int iOrdinal = type.ordinal();
            String str = OC_DB_PATH;
            if (1 - iOrdinal == 0) {
                str = FB_DB_PATH;
            }
            return A02(context.openFileInput(str));
        } catch (FileNotFoundException unused) {
            return "{}";
        }
    }

    @VisibleForTesting
    public static HashSet<String> A03(String str) {
        HashSet<String> hashSetA03 = AnonymousClass001.A03();
        try {
            Iterator<String> itKeys = C08540qd.A12(str).keys();
            while (itKeys.hasNext()) {
                hashSetA03.add(itKeys.next());
            }
        } catch (JSONException e) {
            C0Qr.A0H(TAG, "Could not get already uploaded files: %s ", e);
        }
        return hashSetA03;
    }
}
