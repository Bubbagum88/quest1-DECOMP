package com.oculus.vrshell.intents;

import android.text.TextUtils;
import android.util.Log;
import java.util.HashSet;
import java.util.LinkedList;
import java.util.List;
import java.util.Locale;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class ShareIntentHandler {
    private static final String TAG = "ShareIntentHandler";
    static final Set<String> SUPPORTED_SHARE_ACTIONS = new HashSet<String>() { // from class: com.oculus.vrshell.intents.ShareIntentHandler.1
        {
            add("android.intent.action.SEND");
        }
    };
    static final Pattern URL_PATTERN = Pattern.compile("([hH][tT][tT][pP][sS]?://|[Ww][Ww][Ww]\\.)([a-zA-Z0-9,]{1,64}\\.)+(?:(?:aero|arpa|asia|a[cdefgilmnoqrstuwxz])|(?:biz|b[abdefghijmnorstvwyz])|(?:cat|com|coop|c[acdfghiklmnoruvxyz])|d[ejkmoz]|(?:edu|e[cegrstu])|f[ijkmor]|(?:gov|g[abdefghilmnpqrstuwy])|h[kmnrtu]|(?:info|int|i[delmnoqrst])|(?:jobs|j[emop])|k[eghimnrwyz]|l[abcikrstuvy]|(?:mil|mobi|museum|m[acdghklmnopqrstuvwxyz])|(?:name|net|n[acefgilopruz])|(?:org|om)|(?:pro|p[aefghklmnrstwy])|qa|r[eouw]|s[abcdeghijklmnortuvyz]|(?:tel|travel|t[cdfghjklmnoprtvwz])|u[agkmsyz]|v[aceginu]|w[fs]|y[etu]|z[amw])(/[a-zA-Z0-9-/\\\\%,_.]*)*(\\?[a-zA-Z0-9-/\\\\%,_.=&amp;~\\+]*)?(?:\\b|$)");

    static String getLinkAttachment(String str) throws JSONException {
        if (TextUtils.isEmpty(str)) {
            return "";
        }
        try {
            JSONObject jSONObject = new JSONObject();
            List<String> listExtractUrlList = extractUrlList(str);
            if (!listExtractUrlList.isEmpty()) {
                jSONObject.put("linkAttachment", listExtractUrlList.get(0));
            }
            return jSONObject.toString();
        } catch (JSONException e) {
            Log.e(TAG, "Failed to create json for linkAttachment", e);
            return "";
        }
    }

    static String getTitleAndDescriptionAttachment(String str, String str2) throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            if (!TextUtils.isEmpty(str)) {
                jSONObject.put("attachmentTitle", str);
            }
            if (!TextUtils.isEmpty(str2)) {
                jSONObject.put("attachmentDescription", str2);
            }
            return jSONObject.toString();
        } catch (JSONException e) {
            Log.e(TAG, "Failed to create json for title and description attachments", e);
            return "";
        }
    }

    private static List<String> extractUrlList(String str) {
        LinkedList linkedList = new LinkedList();
        Matcher matcher = URL_PATTERN.matcher(str);
        while (matcher.find()) {
            String strGroup = matcher.group();
            String strGroup2 = matcher.group(1);
            if (strGroup2 != null) {
                strGroup = strGroup.replace(strGroup2, strGroup2.toLowerCase(Locale.ENGLISH));
            }
            if (strGroup.endsWith(".")) {
                strGroup = strGroup.substring(0, strGroup.length() - 1);
            }
            linkedList.add(strGroup);
        }
        return linkedList;
    }
}
