package androidx.core.content.pm;

import X.AnonymousClass000;
import X.AnonymousClass002;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.ResolveInfo;
import android.content.res.XmlResourceParser;
import android.os.Bundle;
import android.util.Log;
import androidx.core.content.res.TypedArrayUtils;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import org.xmlpull.v1.XmlPullParser;

/* loaded from: classes.dex */
public class ShortcutXmlParser {
    public static final String ATTR_SHORTCUT_ID = "shortcutId";
    public static final Object GET_INSTANCE_LOCK = AnonymousClass002.A0j();
    public static final String META_DATA_APP_SHORTCUTS = "android.app.shortcuts";
    public static final String TAG = "ShortcutXmlParser";
    public static final String TAG_SHORTCUT = "shortcut";
    public static volatile ArrayList sShortcutIds;

    public static String getAttributeValue(XmlPullParser xmlPullParser, String str) {
        String attributeValue = xmlPullParser.getAttributeValue(TypedArrayUtils.NAMESPACE, str);
        return attributeValue == null ? xmlPullParser.getAttributeValue(null, str) : attributeValue;
    }

    public static List getShortcutIds(Context context) {
        if (sShortcutIds == null) {
            synchronized (GET_INSTANCE_LOCK) {
                if (sShortcutIds == null) {
                    sShortcutIds = AnonymousClass000.A0v();
                    sShortcutIds.addAll(parseShortcutIds(context));
                }
            }
        }
        return sShortcutIds;
    }

    public static XmlResourceParser getXmlResourceParser(Context context, ActivityInfo activityInfo) {
        XmlResourceParser loadXmlMetaData = activityInfo.loadXmlMetaData(context.getPackageManager(), META_DATA_APP_SHORTCUTS);
        if (loadXmlMetaData != null) {
            return loadXmlMetaData;
        }
        throw AnonymousClass000.A0X(AnonymousClass000.A0k(activityInfo.name, AnonymousClass000.A0n("Failed to open android.app.shortcuts meta-data resource of ")));
    }

    public static Set parseShortcutIds(Context context) {
        HashSet A0w = AnonymousClass002.A0w();
        Intent intent = new Intent("android.intent.action.MAIN");
        intent.addCategory("android.intent.category.LAUNCHER");
        intent.setPackage(context.getPackageName());
        List<ResolveInfo> queryIntentActivities = context.getPackageManager().queryIntentActivities(intent, 128);
        if (queryIntentActivities != null && queryIntentActivities.size() != 0) {
            try {
                Iterator<ResolveInfo> it = queryIntentActivities.iterator();
                while (it.hasNext()) {
                    ActivityInfo activityInfo = it.next().activityInfo;
                    Bundle bundle = activityInfo.metaData;
                    if (bundle != null && bundle.containsKey(META_DATA_APP_SHORTCUTS)) {
                        XmlResourceParser xmlResourceParser = getXmlResourceParser(context, activityInfo);
                        try {
                            A0w.addAll(parseShortcutIds(xmlResourceParser));
                            xmlResourceParser.close();
                        } finally {
                        }
                    }
                }
            } catch (Exception e) {
                Log.e(TAG, "Failed to parse the Xml resource: ", e);
            }
        }
        return A0w;
    }

    public static List parseShortcutIds(XmlPullParser xmlPullParser) {
        String attributeValue;
        ArrayList A0w = AnonymousClass000.A0w(1);
        while (true) {
            int next = xmlPullParser.next();
            if (next == 1 || (next == 3 && xmlPullParser.getDepth() <= 0)) {
                break;
            }
            int depth = xmlPullParser.getDepth();
            String name = xmlPullParser.getName();
            if (next == 2 && depth == 2 && TAG_SHORTCUT.equals(name) && (attributeValue = getAttributeValue(xmlPullParser, ATTR_SHORTCUT_ID)) != null) {
                A0w.add(attributeValue);
            }
        }
        return A0w;
    }
}
