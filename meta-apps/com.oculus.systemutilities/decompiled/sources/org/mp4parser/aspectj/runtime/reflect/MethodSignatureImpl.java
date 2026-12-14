package org.mp4parser.aspectj.runtime.reflect;

import java.lang.reflect.Modifier;
import org.mp4parser.aspectj.lang.reflect.MethodSignature;

/* loaded from: classes.dex */
final class MethodSignatureImpl extends CodeSignatureImpl implements MethodSignature {
    Class returnType;

    MethodSignatureImpl(int i, String str, Class cls, Class[] clsArr, String[] strArr, Class[] clsArr2, Class cls2) {
        super(i, str, cls, clsArr, strArr, clsArr2);
        this.returnType = cls2;
    }

    @Override // org.mp4parser.aspectj.runtime.reflect.SignatureImpl
    protected final String createToString(StringMaker stringMaker) {
        StringBuffer stringBuffer = new StringBuffer();
        if (this.modifiers == -1) {
            this.modifiers = Integer.parseInt(extractString(0), 16);
        }
        int i = this.modifiers;
        String str = "";
        if (stringMaker.includeModifiers) {
            String modifier = Modifier.toString(i);
            if (modifier.length() != 0) {
                StringBuffer stringBuffer2 = new StringBuffer();
                stringBuffer2.append(modifier);
                stringBuffer2.append(" ");
                str = stringBuffer2.toString();
            }
        }
        stringBuffer.append(str);
        if (stringMaker.includeArgs) {
            if (this.returnType == null) {
                this.returnType = extractType(6);
            }
            stringBuffer.append(stringMaker.makeTypeName(this.returnType));
        }
        if (stringMaker.includeArgs) {
            stringBuffer.append(" ");
        }
        Class declaringType = getDeclaringType();
        if (this.declaringTypeName == null) {
            this.declaringTypeName = getDeclaringType().getName();
        }
        stringBuffer.append(stringMaker.makeTypeName(declaringType, this.declaringTypeName, stringMaker.shortPrimaryTypeNames));
        stringBuffer.append(".");
        if (this.name == null) {
            this.name = extractString(1);
        }
        stringBuffer.append(this.name);
        if (this.parameterTypes == null) {
            this.parameterTypes = extractTypes(3);
        }
        Class[] clsArr = this.parameterTypes;
        if (clsArr != null) {
            if (!stringMaker.includeArgs) {
                if (clsArr.length == 0) {
                    stringBuffer.append("()");
                } else {
                    stringBuffer.append("(..)");
                }
            } else {
                stringBuffer.append("(");
                stringMaker.addTypeNames(stringBuffer, clsArr);
                stringBuffer.append(")");
            }
        }
        if (this.exceptionTypes == null) {
            this.exceptionTypes = extractTypes(5);
        }
        Class[] clsArr2 = this.exceptionTypes;
        if (stringMaker.includeThrows && clsArr2 != null && clsArr2.length != 0) {
            stringBuffer.append(" throws ");
            stringMaker.addTypeNames(stringBuffer, clsArr2);
        }
        return stringBuffer.toString();
    }
}
