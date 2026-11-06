package com.facebook.react.interfaces.exceptionmanager;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C12060fs;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableNativeMap;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public interface ReactJsExceptionHandler {

    public interface ProcessedError {

        public interface StackFrame {
            Integer getColumn();

            String getFile();

            Integer getLineNumber();

            String getMethodName();
        }

        String getComponentStack();

        ReadableMap getExtraData();

        int getId();

        String getMessage();

        String getName();

        String getOriginalMessage();

        List<StackFrame> getStack();

        boolean isFatal();
    }

    public final class ProcessedErrorStackFrameImpl implements ProcessedError.StackFrame {
        public final Integer column;
        public final String file;
        public final Integer lineNumber;
        public final String methodName;

        public ProcessedErrorStackFrameImpl(String str, String str2, Integer num, Integer num2) {
            C12060fs.A0P(str2, 1);
            this.file = str;
            this.methodName = str2;
            this.lineNumber = num;
            this.column = num2;
        }

        public static /* synthetic */ ProcessedErrorStackFrameImpl copy$default(ProcessedErrorStackFrameImpl processedErrorStackFrameImpl, String str, String str2, Integer num, Integer num2, int i, Object obj) {
            if ((i & 1) != 0) {
                str = processedErrorStackFrameImpl.file;
            }
            if ((i & 2) != 0) {
                str2 = processedErrorStackFrameImpl.methodName;
            }
            if ((i & 4) != 0) {
                num = processedErrorStackFrameImpl.lineNumber;
            }
            if ((i & 8) != 0) {
                num2 = processedErrorStackFrameImpl.column;
            }
            C12060fs.A0P(str2, 1);
            return new ProcessedErrorStackFrameImpl(str, str2, num, num2);
        }

        public final String component1() {
            return this.file;
        }

        public final String component2() {
            return this.methodName;
        }

        public final Integer component3() {
            return this.lineNumber;
        }

        public final Integer component4() {
            return this.column;
        }

        public final ProcessedErrorStackFrameImpl copy(String str, String str2, Integer num, Integer num2) {
            C12060fs.A0P(str2, 1);
            return new ProcessedErrorStackFrameImpl(str, str2, num, num2);
        }

        public boolean equals(Object obj) {
            if (this != obj) {
                if (obj instanceof ProcessedErrorStackFrameImpl) {
                    ProcessedErrorStackFrameImpl processedErrorStackFrameImpl = (ProcessedErrorStackFrameImpl) obj;
                    if (!C12060fs.areEqual(this.file, processedErrorStackFrameImpl.file) || !C12060fs.areEqual(this.methodName, processedErrorStackFrameImpl.methodName) || !C12060fs.areEqual(this.lineNumber, processedErrorStackFrameImpl.lineNumber) || !C12060fs.areEqual(this.column, processedErrorStackFrameImpl.column)) {
                    }
                }
                return false;
            }
            return true;
        }

        @Override // com.facebook.react.interfaces.exceptionmanager.ReactJsExceptionHandler.ProcessedError.StackFrame
        public Integer getColumn() {
            return this.column;
        }

        @Override // com.facebook.react.interfaces.exceptionmanager.ReactJsExceptionHandler.ProcessedError.StackFrame
        public String getFile() {
            return this.file;
        }

        @Override // com.facebook.react.interfaces.exceptionmanager.ReactJsExceptionHandler.ProcessedError.StackFrame
        public Integer getLineNumber() {
            return this.lineNumber;
        }

        @Override // com.facebook.react.interfaces.exceptionmanager.ReactJsExceptionHandler.ProcessedError.StackFrame
        public String getMethodName() {
            return this.methodName;
        }

        public int hashCode() {
            return ((AnonymousClass001.A0E(this.methodName, AnonymousClass002.A0F(this.file) * 31) + AnonymousClass002.A0A(this.lineNumber)) * 31) + AnonymousClass001.A0A(this.column);
        }

        public String toString() {
            String str = this.file;
            String str2 = this.methodName;
            Integer num = this.lineNumber;
            Integer num2 = this.column;
            StringBuilder sbA0r = AnonymousClass001.A0r("ProcessedErrorStackFrameImpl(file=", str);
            sbA0r.append(", methodName=");
            sbA0r.append(str2);
            sbA0r.append(", lineNumber=");
            sbA0r.append(num);
            sbA0r.append(", column=");
            return AnonymousClass003.A0Y(num2, sbA0r);
        }
    }

    void reportJsException(ProcessedError processedError);

    public final class ProcessedErrorImpl implements ProcessedError {
        public final String componentStack;
        public final ReadableNativeMap extraData;
        public final int id;
        public final boolean isFatal;
        public final String message;
        public final String name;
        public final String originalMessage;
        public final ArrayList<ProcessedErrorStackFrameImpl> stack;

        public ProcessedErrorImpl(String str, String str2, String str3, String str4, ArrayList<ProcessedErrorStackFrameImpl> arrayList, int i, boolean z, ReadableNativeMap readableNativeMap) {
            C12060fs.A0S(str, 0, arrayList);
            this.message = str;
            this.originalMessage = str2;
            this.name = str3;
            this.componentStack = str4;
            this.stack = arrayList;
            this.id = i;
            this.isFatal = z;
            this.extraData = readableNativeMap;
        }

        /* JADX WARN: Multi-variable type inference failed */
        public static /* synthetic */ ProcessedErrorImpl copy$default(ProcessedErrorImpl processedErrorImpl, String str, String str2, String str3, String str4, ArrayList arrayList, int i, boolean z, ReadableNativeMap readableNativeMap, int i2, Object obj) {
            if ((i2 & 1) != 0) {
                str = processedErrorImpl.message;
            }
            if ((i2 & 2) != 0) {
                str2 = processedErrorImpl.originalMessage;
            }
            if ((i2 & 4) != 0) {
                str3 = processedErrorImpl.name;
            }
            if ((i2 & 8) != 0) {
                str4 = processedErrorImpl.componentStack;
            }
            if ((i2 & 16) != 0) {
                arrayList = processedErrorImpl.stack;
            }
            if ((i2 & 32) != 0) {
                i = processedErrorImpl.id;
            }
            if ((i2 & 64) != 0) {
                z = processedErrorImpl.isFatal;
            }
            if ((i2 & 128) != 0) {
                readableNativeMap = processedErrorImpl.extraData;
            }
            return processedErrorImpl.copy(str, str2, str3, str4, arrayList, i, z, readableNativeMap);
        }

        public final String component1() {
            return this.message;
        }

        public final String component2() {
            return this.originalMessage;
        }

        public final String component3() {
            return this.name;
        }

        public final String component4() {
            return this.componentStack;
        }

        public final ArrayList<ProcessedErrorStackFrameImpl> component5() {
            return this.stack;
        }

        public final int component6() {
            return this.id;
        }

        public final boolean component7() {
            return this.isFatal;
        }

        public final ReadableNativeMap component8() {
            return this.extraData;
        }

        public final ProcessedErrorImpl copy(String str, String str2, String str3, String str4, ArrayList<ProcessedErrorStackFrameImpl> arrayList, int i, boolean z, ReadableNativeMap readableNativeMap) {
            C12060fs.A0S(str, 0, arrayList);
            return new ProcessedErrorImpl(str, str2, str3, str4, arrayList, i, z, readableNativeMap);
        }

        public boolean equals(Object obj) {
            if (this != obj) {
                if (obj instanceof ProcessedErrorImpl) {
                    ProcessedErrorImpl processedErrorImpl = (ProcessedErrorImpl) obj;
                    if (!C12060fs.areEqual(this.message, processedErrorImpl.message) || !C12060fs.areEqual(this.originalMessage, processedErrorImpl.originalMessage) || !C12060fs.areEqual(this.name, processedErrorImpl.name) || !C12060fs.areEqual(this.componentStack, processedErrorImpl.componentStack) || !C12060fs.areEqual(this.stack, processedErrorImpl.stack) || this.id != processedErrorImpl.id || this.isFatal != processedErrorImpl.isFatal || !C12060fs.areEqual(this.extraData, processedErrorImpl.extraData)) {
                    }
                }
                return false;
            }
            return true;
        }

        @Override // com.facebook.react.interfaces.exceptionmanager.ReactJsExceptionHandler.ProcessedError
        public String getComponentStack() {
            return this.componentStack;
        }

        @Override // com.facebook.react.interfaces.exceptionmanager.ReactJsExceptionHandler.ProcessedError
        public /* bridge */ /* synthetic */ ReadableMap getExtraData() {
            return this.extraData;
        }

        @Override // com.facebook.react.interfaces.exceptionmanager.ReactJsExceptionHandler.ProcessedError
        public int getId() {
            return this.id;
        }

        @Override // com.facebook.react.interfaces.exceptionmanager.ReactJsExceptionHandler.ProcessedError
        public String getMessage() {
            return this.message;
        }

        @Override // com.facebook.react.interfaces.exceptionmanager.ReactJsExceptionHandler.ProcessedError
        public String getName() {
            return this.name;
        }

        @Override // com.facebook.react.interfaces.exceptionmanager.ReactJsExceptionHandler.ProcessedError
        public String getOriginalMessage() {
            return this.originalMessage;
        }

        @Override // com.facebook.react.interfaces.exceptionmanager.ReactJsExceptionHandler.ProcessedError
        public ArrayList<ProcessedErrorStackFrameImpl> getStack() {
            return this.stack;
        }

        public int hashCode() {
            return ((((AnonymousClass001.A0C(this.stack, (((((AnonymousClass000.A07(this.message) + AnonymousClass002.A0F(this.originalMessage)) * 31) + AnonymousClass002.A0F(this.name)) * 31) + AnonymousClass002.A0F(this.componentStack)) * 31) + this.id) * 31) + AnonymousClass002.A01(this.isFatal ? 1 : 0)) * 31) + AnonymousClass001.A0A(this.extraData);
        }

        @Override // com.facebook.react.interfaces.exceptionmanager.ReactJsExceptionHandler.ProcessedError
        public boolean isFatal() {
            return this.isFatal;
        }

        public String toString() {
            String str = this.message;
            String str2 = this.originalMessage;
            String str3 = this.name;
            String str4 = this.componentStack;
            ArrayList<ProcessedErrorStackFrameImpl> arrayList = this.stack;
            int i = this.id;
            boolean z = this.isFatal;
            ReadableNativeMap readableNativeMap = this.extraData;
            StringBuilder sbA0r = AnonymousClass001.A0r("ProcessedErrorImpl(message=", str);
            sbA0r.append(", originalMessage=");
            sbA0r.append(str2);
            sbA0r.append(", name=");
            sbA0r.append(str3);
            sbA0r.append(", componentStack=");
            sbA0r.append(str4);
            sbA0r.append(", stack=");
            sbA0r.append(arrayList);
            sbA0r.append(", id=");
            sbA0r.append(i);
            sbA0r.append(", isFatal=");
            sbA0r.append(z);
            sbA0r.append(", extraData=");
            return AnonymousClass003.A0Y(readableNativeMap, sbA0r);
        }

        @Override // com.facebook.react.interfaces.exceptionmanager.ReactJsExceptionHandler.ProcessedError
        public ReadableNativeMap getExtraData() {
            return this.extraData;
        }

        @Override // com.facebook.react.interfaces.exceptionmanager.ReactJsExceptionHandler.ProcessedError
        public /* bridge */ /* synthetic */ List getStack() {
            return this.stack;
        }
    }
}
