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
import kotlin.AnonymousClass001;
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

    private void parseAndroidManifest(List<String> list) throws IOException, XmlPullParserException {
        XmlResourceParser openXmlResourceParser = this.mContext.getAssets().openXmlResourceParser(ANDROID_MANIFEST_FILENAME);
        while (true) {
            try {
                int next = openXmlResourceParser.next();
                if (next == 1) {
                    return;
                }
                if (next == 2 && openXmlResourceParser.getName().equals(TAG_MANIFEST)) {
                    parseManifestBody(openXmlResourceParser, list);
                }
            } finally {
                openXmlResourceParser.close();
            }
        }
    }

    public AppComponentStats(Context context) {
        this.mContext = context;
    }

    private void parseApplication(XmlPullParser xmlPullParser, List<String> list) throws IOException, XmlPullParserException {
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
                if (name.equals(TAG_ACTIVITY) || name.equals(TAG_ACTIVITY_ALIAS) || name.equals("receiver") || name.equals(TAG_SERVICE) || name.equals(TAG_PROVIDER)) {
                    list.add(xmlPullParser.getAttributeValue(ANDROID_XML_NS, "name"));
                }
            }
        }
    }

    private void parseManifestBody(XmlPullParser xmlPullParser, List<String> list) throws IOException, XmlPullParserException {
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
            } else if (next == 2 && xmlPullParser.getName().equals("application")) {
                parseApplication(xmlPullParser, list);
            }
        }
    }

    public Stats getStats() throws IOException, XmlPullParserException {
        int i;
        ArrayList A0m = AnonymousClass001.A0m();
        parseAndroidManifest(A0m);
        int size = A0m.size();
        ArrayList A0m2 = AnonymousClass001.A0m();
        ArrayList A0m3 = AnonymousClass001.A0m();
        PackageManager packageManager = this.mContext.getPackageManager();
        Iterator<String> it = A0m.iterator();
        int i2 = 0;
        int i3 = 0;
        int i4 = 0;
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            int componentEnabledSetting = packageManager.getComponentEnabledSetting(new ComponentName(this.mContext, A0d));
            if (componentEnabledSetting == 0) {
                i4++;
                A0m3.add(A0d);
            } else if (componentEnabledSetting == 1) {
                i2++;
            } else if (componentEnabledSetting == 2 || componentEnabledSetting == 3 || componentEnabledSetting == 4) {
                i3++;
                A0m2.add(A0d);
            }
        }
        try {
            i = this.mContext.getPackageManager().getComponentEnabledSetting(new ComponentName(this.mContext, "com.facebook.appcomponentmanager.IndicatorFlagReceiver"));
        } catch (Throwable unused) {
            i = Integer.MIN_VALUE;
        }
        Collections.sort(A0m2);
        Collections.sort(A0m3);
        return new Stats(size, i2, i3, i4, i, A0m2, A0m3);
    }
}
