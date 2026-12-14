package org.mp4parser.aspectj.runtime.reflect;

import com.oculus.modules.PartyCallsManagerModuleImpl;
import org.mp4parser.aspectj.lang.reflect.SourceLocation;

/* loaded from: classes.dex */
final class SourceLocationImpl implements SourceLocation {
    String fileName;
    int line;
    Class withinType;

    SourceLocationImpl(Class cls, String str, int i) {
        this.withinType = cls;
        this.fileName = str;
        this.line = i;
    }

    public final String toString() {
        StringBuffer stringBuffer = new StringBuffer();
        stringBuffer.append(this.fileName);
        stringBuffer.append(PartyCallsManagerModuleImpl.ID_LIST_DELIMITER);
        stringBuffer.append(this.line);
        return stringBuffer.toString();
    }
}
