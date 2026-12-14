package com.facebook.errorreporting.lacrima.common.properties;

import X.AnonymousClass002;
import com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator;
import java.util.HashSet;
import java.util.List;
import java.util.Properties;

/* loaded from: classes.dex */
public class FilterReportPropertyIterator implements IReportPropertyIterator {
    public final IReportPropertyIterator mSourceIterator;

    public boolean doFilter(IReportPropertyIterator.ReportProperty reportProperty) {
        return true;
    }

    @Override // com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator
    public boolean getNextProperty(IReportPropertyIterator.ReportProperty reportProperty) {
        while (this.mSourceIterator.getNextProperty(reportProperty)) {
            if (doFilter(reportProperty)) {
                return true;
            }
        }
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator
    public void addFromProperties(Properties properties) {
        this.mSourceIterator.addFromProperties(properties);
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
    public String[] getPropertyValues(List list) {
        String[] propertyValues = this.mSourceIterator.getPropertyValues(list);
        IReportPropertyIterator.ReportProperty reportProperty = new IReportPropertyIterator.ReportProperty();
        for (int i = 0; i < propertyValues.length; i++) {
            reportProperty.key = AnonymousClass002.A0t(list, i);
            reportProperty.value = propertyValues[i];
            propertyValues[i] = !doFilter(reportProperty) ? null : reportProperty.value;
        }
        reset();
        return propertyValues;
    }

    @Override // com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator
    public void reset() {
        this.mSourceIterator.reset();
    }

    public FilterReportPropertyIterator(IReportPropertyIterator iReportPropertyIterator) {
        this.mSourceIterator = iReportPropertyIterator;
    }
}
