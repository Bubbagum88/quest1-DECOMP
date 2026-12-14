package com.facebook.errorreporting.lacrima.collector;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportFieldBase;
import com.facebook.errorreporting.lacrima.common.ReportFieldBool;
import com.facebook.errorreporting.lacrima.common.ReportFieldListOfString;
import com.facebook.errorreporting.lacrima.common.ReportFieldLong;
import com.facebook.errorreporting.lacrima.common.ReportFieldString;
import java.io.File;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Properties;

/* loaded from: classes.dex */
public class CollectorDataMap implements CollectorData {
    public final Map boolProperties;
    public final Map criticalAttachments;
    public final Map deprecatedProperties;
    public final Map largeAttachments;
    public final Map listOfStringProperties;
    public final Map longProperties;
    public final Map stringProperties;
    public Throwable throwable;

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public void append(ReportFieldListOfString reportFieldListOfString, String str) {
        List list = (List) this.listOfStringProperties.get(reportFieldListOfString);
        if (list == null) {
            list = AnonymousClass000.A0v();
            this.listOfStringProperties.put(reportFieldListOfString, list);
        }
        list.add(str);
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public Map attachments(ReportCategory reportCategory) {
        return reportCategory == ReportCategory.CRITICAL_REPORT ? this.criticalAttachments : this.largeAttachments;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public List get(ReportFieldListOfString reportFieldListOfString) {
        List list = (List) this.listOfStringProperties.get(reportFieldListOfString);
        if (list == null) {
            return null;
        }
        return Collections.unmodifiableList(list);
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public String put(String str, String str2) {
        Map map = this.deprecatedProperties;
        if (str2 == null) {
            str2 = "unknown";
        }
        return (String) map.put(str, str2);
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public void putAllInto(Properties properties) {
        properties.putAll(this.deprecatedProperties);
        Iterator A12 = AnonymousClass000.A12(this.stringProperties);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            properties.put(((ReportFieldBase) A17.getKey()).mName, A17.getValue());
        }
        Iterator A122 = AnonymousClass000.A12(this.longProperties);
        while (A122.hasNext()) {
            AnonymousClass002.A1Q(properties, AnonymousClass000.A17(A122));
        }
        Iterator A123 = AnonymousClass000.A12(this.boolProperties);
        while (A123.hasNext()) {
            AnonymousClass002.A1Q(properties, AnonymousClass000.A17(A123));
        }
        Iterator A124 = AnonymousClass000.A12(this.listOfStringProperties);
        while (A124.hasNext()) {
            AnonymousClass002.A1Q(properties, AnonymousClass000.A17(A124));
        }
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public void setAttachment(AttachmentName attachmentName, File file, ReportCategory reportCategory) {
        Map map;
        String largeKeyName;
        if (reportCategory == ReportCategory.CRITICAL_REPORT) {
            map = this.criticalAttachments;
            largeKeyName = attachmentName.getCriticalKeyName();
        } else {
            map = this.largeAttachments;
            largeKeyName = attachmentName.getLargeKeyName();
        }
        map.put(largeKeyName, file.getPath());
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public int size() {
        return this.deprecatedProperties.size() + this.stringProperties.size() + this.longProperties.size() + this.boolProperties.size() + this.listOfStringProperties.size();
    }

    public CollectorDataMap(Throwable th) {
        this.deprecatedProperties = AnonymousClass001.A11();
        this.stringProperties = AnonymousClass001.A11();
        this.longProperties = AnonymousClass001.A11();
        this.boolProperties = AnonymousClass001.A11();
        this.listOfStringProperties = AnonymousClass001.A11();
        this.criticalAttachments = AnonymousClass001.A11();
        this.largeAttachments = AnonymousClass001.A11();
        this.throwable = th;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public Throwable getThrowable() {
        return this.throwable;
    }

    public CollectorDataMap() {
        this(null);
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public Boolean get(ReportFieldBool reportFieldBool) {
        return (Boolean) this.boolProperties.get(reportFieldBool);
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public void put(ReportFieldLong reportFieldLong, int i) {
        AnonymousClass001.A1I(this, reportFieldLong, i);
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public String get(String str) {
        return (String) this.deprecatedProperties.get(str);
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public void put(ReportFieldLong reportFieldLong, Long l) {
        Map map = this.longProperties;
        if (l == null) {
            map.remove(reportFieldLong);
        } else {
            map.put(reportFieldLong, l);
        }
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public Long get(ReportFieldLong reportFieldLong) {
        return (Long) this.longProperties.get(reportFieldLong);
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public void put(ReportFieldString reportFieldString, String str) {
        Map map = this.stringProperties;
        if (str == null) {
            str = "unknown";
        }
        map.put(reportFieldString, str);
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public String get(ReportFieldString reportFieldString) {
        return (String) this.stringProperties.get(reportFieldString);
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public void put(ReportFieldBool reportFieldBool, boolean z) {
        this.boolProperties.put(reportFieldBool, Boolean.valueOf(z));
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorData
    public void put(ReportFieldListOfString reportFieldListOfString, List list) {
        this.listOfStringProperties.put(reportFieldListOfString, AnonymousClass003.A0X(list));
    }
}
