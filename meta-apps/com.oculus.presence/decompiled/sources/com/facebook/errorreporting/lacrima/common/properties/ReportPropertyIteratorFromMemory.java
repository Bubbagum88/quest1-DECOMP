package com.facebook.errorreporting.lacrima.common.properties;

import X.AnonymousClass000;
import com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Properties;

/* loaded from: classes.dex */
public class ReportPropertyIteratorFromMemory implements IReportPropertyIterator {
    public Iterator mIterator;
    public final Map mProperties;

    @Override // com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator
    public void reset() {
        this.mIterator = null;
    }

    @Override // com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator
    public void addFromProperties(Properties properties) {
        this.mProperties.putAll(properties);
    }

    @Override // com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator
    public Properties getBackingProperties() {
        Map map = this.mProperties;
        if (map instanceof Properties) {
            return (Properties) map;
        }
        Properties properties = new Properties();
        properties.putAll(this.mProperties);
        return properties;
    }

    @Override // com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator
    public boolean getNextProperty(IReportPropertyIterator.ReportProperty reportProperty) {
        Iterator it = this.mIterator;
        if (it == null) {
            it = AnonymousClass000.A12(this.mProperties);
            this.mIterator = it;
        }
        if (!it.hasNext()) {
            return false;
        }
        Map.Entry A17 = AnonymousClass000.A17(this.mIterator);
        reportProperty.key = A17.getKey().toString();
        reportProperty.value = A17.getValue().toString();
        return true;
    }

    @Override // com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator
    public int getPropertyCount() {
        return this.mProperties.size();
    }

    public ReportPropertyIteratorFromMemory(Map map) {
        this.mProperties = map;
    }

    @Override // com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator
    public String[] getPropertyValues(List list) {
        String[] strArr = new String[list.size()];
        for (int i = 0; i < list.size(); i++) {
            Object obj = this.mProperties.get(list.get(i));
            strArr[i] = obj != null ? obj.toString() : null;
        }
        return strArr;
    }

    public ReportPropertyIteratorFromMemory(Properties properties) {
        this.mProperties = properties;
    }

    public ReportPropertyIteratorFromMemory() {
        this.mProperties = new Properties();
    }
}
