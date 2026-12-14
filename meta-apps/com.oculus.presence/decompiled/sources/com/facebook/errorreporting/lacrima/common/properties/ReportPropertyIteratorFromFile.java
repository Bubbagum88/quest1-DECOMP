package com.facebook.errorreporting.lacrima.common.properties;

import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0Ki;
import com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileReader;
import java.io.IOException;
import java.util.HashSet;
import java.util.List;
import java.util.Properties;

/* loaded from: classes.dex */
public class ReportPropertyIteratorFromFile implements IReportPropertyIterator {
    public static final String TAG = "lacrima";
    public ReportPropertyIteratorFromMemory mExtraPropertiesIterator;
    public boolean mFileEndReached = false;
    public final File mPropertyFile;
    public BufferedReader mReader;

    private boolean getExtraProperty(IReportPropertyIterator.ReportProperty reportProperty) {
        ReportPropertyIteratorFromMemory reportPropertyIteratorFromMemory = this.mExtraPropertiesIterator;
        if (reportPropertyIteratorFromMemory == null) {
            return false;
        }
        return reportPropertyIteratorFromMemory.getNextProperty(reportProperty);
    }

    public static boolean handleEscapedChar(char c, StringBuilder sb, boolean z) {
        if (c == ' ') {
            if (!z && sb.length() != 0) {
                sb.append('\\');
            }
            sb.append(' ');
            return false;
        }
        char c2 = '!';
        if (c != '!') {
            c2 = '#';
            if (c != '#') {
                c2 = ':';
                if (c != ':') {
                    c2 = '=';
                    if (c != '=') {
                        if (c == '\\') {
                            sb.append('\\');
                            return false;
                        }
                        if (c == 'f') {
                            c = '\f';
                        } else if (c == 'n') {
                            c = '\n';
                        } else if (c == 'r') {
                            c = '\r';
                        } else if (c == 't') {
                            c = '\t';
                        } else {
                            if (c == 'u') {
                                return true;
                            }
                            sb.append('\\');
                        }
                        sb.append(c);
                        return false;
                    }
                }
            }
        }
        sb.append(c2);
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator
    public void addFromProperties(Properties properties) {
        ReportPropertyIteratorFromMemory reportPropertyIteratorFromMemory = this.mExtraPropertiesIterator;
        if (reportPropertyIteratorFromMemory == null) {
            reportPropertyIteratorFromMemory = new ReportPropertyIteratorFromMemory();
            this.mExtraPropertiesIterator = reportPropertyIteratorFromMemory;
        }
        reportPropertyIteratorFromMemory.addFromProperties(properties);
    }

    @Override // com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator
    public Properties getBackingProperties() {
        String str;
        IReportPropertyIterator.ReportProperty reportProperty = new IReportPropertyIterator.ReportProperty();
        Properties properties = new Properties();
        while (getNextProperty(reportProperty)) {
            String str2 = reportProperty.key;
            if (str2 != null && (str = reportProperty.value) != null) {
                properties.put(str2, str);
            }
        }
        return properties;
    }

    @Override // com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator
    public boolean getNextProperty(IReportPropertyIterator.ReportProperty reportProperty) {
        if (this.mFileEndReached) {
            return getExtraProperty(reportProperty);
        }
        while (true) {
            try {
                String readLine = this.mReader.readLine();
                if (readLine == null) {
                    this.mFileEndReached = true;
                    this.mReader.close();
                    return getExtraProperty(reportProperty);
                }
                String trim = readLine.trim();
                if (!trim.startsWith("#") && !trim.startsWith("!")) {
                    processEscapedCharsAndExtractKeyValue(trim, reportProperty);
                    return true;
                }
            } catch (IOException e) {
                C0Ki.A05("lacrima", "Error reading properties from file", e);
                if (!this.mFileEndReached) {
                    this.mFileEndReached = true;
                    try {
                        this.mReader.close();
                    } catch (IOException unused) {
                    }
                }
                return getExtraProperty(reportProperty);
            }
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator
    public int getPropertyCount() {
        IReportPropertyIterator.ReportProperty reportProperty = new IReportPropertyIterator.ReportProperty();
        HashSet A0w = AnonymousClass002.A0w();
        while (getNextProperty(reportProperty)) {
            String str = reportProperty.key;
            if (str != null && reportProperty.value != null) {
                A0w.add(str);
            }
        }
        reset();
        return A0w.size();
    }

    @Override // com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator
    public void reset() {
        try {
            this.mReader = new BufferedReader(new FileReader(this.mPropertyFile));
            this.mFileEndReached = false;
        } catch (FileNotFoundException unused) {
            this.mFileEndReached = true;
        }
        ReportPropertyIteratorFromMemory reportPropertyIteratorFromMemory = this.mExtraPropertiesIterator;
        if (reportPropertyIteratorFromMemory != null) {
            reportPropertyIteratorFromMemory.reset();
        }
    }

    public ReportPropertyIteratorFromFile(File file) {
        this.mPropertyFile = file;
        this.mReader = new BufferedReader(new FileReader(file));
    }

    public static void processEscapedCharsAndExtractKeyValue(String str, IReportPropertyIterator.ReportProperty reportProperty) {
        int length = str.length();
        StringBuilder A0V = AnonymousClass003.A0V(length);
        char[] cArr = new char[4];
        boolean z = true;
        boolean z2 = false;
        boolean z3 = false;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            char charAt = str.charAt(i2);
            if (z2) {
                int i3 = i + 1;
                cArr[i] = charAt;
                if (i3 == 4) {
                    try {
                        A0V.append((char) Integer.parseInt(new String(cArr), 16));
                    } catch (NumberFormatException unused) {
                    }
                    z2 = false;
                    i = 0;
                } else {
                    i = i3;
                }
            } else if (z3) {
                z2 = handleEscapedChar(charAt, A0V, z);
                z3 = false;
            } else if (charAt == '\\') {
                z3 = true;
            } else if (z && (charAt == '=' || charAt == ':')) {
                reportProperty.key = A0V.toString();
                A0V.delete(0, A0V.length());
                z = false;
            } else {
                A0V.append(charAt);
            }
        }
        String obj = A0V.toString();
        if (z) {
            reportProperty.key = obj;
        } else {
            reportProperty.value = obj;
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator
    public String[] getPropertyValues(List list) {
        String str;
        String[] strArr = new String[list.size()];
        IReportPropertyIterator.ReportProperty reportProperty = new IReportPropertyIterator.ReportProperty();
        while (getNextProperty(reportProperty)) {
            for (int i = 0; i < list.size(); i++) {
                if (strArr[i] == null && (str = reportProperty.key) != null && str.equals(list.get(i))) {
                    strArr[i] = reportProperty.value;
                }
            }
        }
        reset();
        return strArr;
    }
}
