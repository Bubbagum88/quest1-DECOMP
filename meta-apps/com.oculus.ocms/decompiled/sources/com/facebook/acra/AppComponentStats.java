package com.facebook.acra;

import android.content.ComponentName;
import android.content.Context;
import android.content.pm.PackageManager;
import android.content.res.XmlResourceParser;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes2.dex */
public class AppComponentStats {
    public static final String ANDROID_MANIFEST_FILENAME = "AndroidManifest.xml";
    public static final String ANDROID_XML_NS = "http://schemas.android.com/apk/res/android";
    public static final String ATTRIBUTE_NAME = "name";
    public static final String TAG_ACTIVITY = "activity";
    public static final String TAG_ACTIVITY_ALIAS = "activity-alias";
    public static final String TAG_APPLICATION = "application";
    public static final String TAG_MANIFEST = "manifest";
    public static final String TAG_PROVIDER = "provider";
    public static final String TAG_RECEIVER = "receiver";
    public static final String TAG_SERVICE = "service";
    public final Context mContext;

    public static class Stats {
        public final List<String> defaultComponents;
        public final int defaultCount;
        public final List<String> disabledComponents;
        public final int disabledCount;
        public final int enabledCount;
        public final int flagState;
        public final int totalCount;

        public Stats(int i, int i2, int i3, int i4, int i5, List<String> list, List<String> list2) {
            this.totalCount = i;
            this.enabledCount = i2;
            this.disabledCount = i3;
            this.defaultCount = i4;
            this.flagState = i5;
            this.disabledComponents = list;
            this.defaultComponents = list2;
        }
    }

    private void parseAndroidManifest(List<String> list) throws XmlPullParserException, IOException {
        XmlResourceParser xmlResourceParserOpenXmlResourceParser = this.mContext.getAssets().openXmlResourceParser(ANDROID_MANIFEST_FILENAME);
        while (true) {
            try {
                int next = xmlResourceParserOpenXmlResourceParser.next();
                if (next == 1) {
                    return;
                }
                if (next == 2 && xmlResourceParserOpenXmlResourceParser.getName().equals(TAG_MANIFEST)) {
                    parseManifestBody(xmlResourceParserOpenXmlResourceParser, list);
                }
            } finally {
                xmlResourceParserOpenXmlResourceParser.close();
            }
        }
    }

    public AppComponentStats(Context context) {
        this.mContext = context;
    }

    private void parseApplication(XmlPullParser xmlPullParser, List<String> list) throws XmlPullParserException, IOException {
        int depth = xmlPullParser.getDepth();
        while (true) {
            int next = xmlPullParser.next();
            if (next == 1) {
                return;
            }
            if (next == 3) {
                if (xmlPullParser.getDepth() == depth) {
                    return;
                }
            } else if (next == 2) {
                String name = xmlPullParser.getName();
                if (name.equals(TAG_ACTIVITY) || name.equals(TAG_ACTIVITY_ALIAS) || name.equals("receiver") || name.equals("service") || name.equals("provider")) {
                    list.add(xmlPullParser.getAttributeValue(ANDROID_XML_NS, "name"));
                }
            }
        }
    }

    private void parseManifestBody(XmlPullParser xmlPullParser, List<String> list) throws XmlPullParserException, IOException {
        int depth = xmlPullParser.getDepth();
        while (true) {
            int next = xmlPullParser.next();
            if (next == 1) {
                return;
            }
            if (next == 3) {
                if (xmlPullParser.getDepth() == depth) {
                    return;
                }
            } else if (next == 2 && xmlPullParser.getName().equals(TAG_APPLICATION)) {
                parseApplication(xmlPullParser, list);
            }
        }
    }

    public Stats getStats() throws XmlPullParserException, IOException {
        int componentEnabledSetting;
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        parseAndroidManifest(arrayListA0c);
        int size = arrayListA0c.size();
        ArrayList arrayListA0c2 = AnonymousClass000.A0c();
        ArrayList arrayListA0c3 = AnonymousClass000.A0c();
        PackageManager packageManager = this.mContext.getPackageManager();
        Iterator<String> it = arrayListA0c.iterator();
        int i = 0;
        int i2 = 0;
        int i3 = 0;
        while (it.hasNext()) {
            String strA0T = AnonymousClass000.A0T(it);
            int componentEnabledSetting2 = packageManager.getComponentEnabledSetting(new ComponentName(this.mContext, strA0T));
            if (componentEnabledSetting2 == 0) {
                i3++;
                arrayListA0c3.add(strA0T);
            } else if (componentEnabledSetting2 == 1) {
                i++;
            } else if (componentEnabledSetting2 == 2 || componentEnabledSetting2 == 3 || componentEnabledSetting2 == 4) {
                i2++;
                arrayListA0c2.add(strA0T);
            }
        }
        try {
            componentEnabledSetting = this.mContext.getPackageManager().getComponentEnabledSetting(new ComponentName(this.mContext, "com.facebook.appcomponentmanager.IndicatorFlagReceiver"));
        } catch (Throwable unused) {
            componentEnabledSetting = Integer.MIN_VALUE;
        }
        Collections.sort(arrayListA0c2);
        Collections.sort(arrayListA0c3);
        return new Stats(size, i, i2, i3, componentEnabledSetting, arrayListA0c2, arrayListA0c3);
    }
}
