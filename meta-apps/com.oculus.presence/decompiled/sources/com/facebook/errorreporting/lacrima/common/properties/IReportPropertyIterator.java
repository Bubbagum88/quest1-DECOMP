package com.facebook.errorreporting.lacrima.common.properties;

import java.util.List;
import java.util.Properties;

/* loaded from: classes.dex */
public interface IReportPropertyIterator {

    public class ReportProperty {
        public String key;
        public String value;
    }

    void addFromProperties(Properties properties);

    Properties getBackingProperties();

    boolean getNextProperty(ReportProperty reportProperty);

    int getPropertyCount();

    String[] getPropertyValues(List list);

    void reset();
}
