package com.facebook.react.bridge;

import X.AbstractC24531Cs;
import X.C008403u;
import java.lang.reflect.Method;
import java.util.List;

/* loaded from: classes.dex */
public abstract class JavaModuleWrapper {

    public final class MethodDescriptor {
        public Method method;
        public String name;
        public String signature;
        public String type;
    }

    private final void findMethods() {
        throw C008403u.createAndThrow();
    }

    public abstract NativeMap getConstants();

    public abstract List<MethodDescriptor> getMethodDescriptors();

    public abstract AbstractC24531Cs getModule();

    public abstract String getName();

    public abstract void invoke(int i, ReadableNativeArray readableNativeArray);
}
