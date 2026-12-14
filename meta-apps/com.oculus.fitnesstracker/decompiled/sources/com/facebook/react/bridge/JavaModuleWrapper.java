package com.facebook.react.bridge;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C01860Id;
import X.C06700g2;
import X.C0QT;
import X.C0QV;
import X.C0d3;
import X.C0fQ;
import X.EnumC06690fz;
import X.InterfaceC06460fM;
import com.facebook.react.config.ReactFeatureFlags;
import com.facebook.systrace.SystraceMessage;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class JavaModuleWrapper {
    public final InterfaceC06460fM mJSInstance;
    public final ModuleHolder mModuleHolder;
    public final ArrayList mMethods = AnonymousClass000.A0i();
    public final ArrayList mDescs = AnonymousClass000.A0i();

    public class MethodDescriptor {
        public Method method;
        public String name;
        public String signature;
        public String type;

        public MethodDescriptor() {
        }
    }

    private void findMethods() {
        com.facebook.systrace.Systrace.A03(8192L, "findMethods");
        HashSet A0R = AnonymousClass001.A0R();
        Class<?> cls = this.mModuleHolder.getModule().getClass();
        Class<? super Object> superclass = cls.getSuperclass();
        if (ReactModuleWithSpec.class.isAssignableFrom(superclass)) {
            cls = superclass;
        }
        for (Method method : cls.getDeclaredMethods()) {
            ReactMethod reactMethod = (ReactMethod) method.getAnnotation(ReactMethod.class);
            if (reactMethod != null) {
                String name = method.getName();
                if (A0R.contains(name)) {
                    throw AnonymousClass000.A0E(C000200j.A0J("Java Module ", this.mModuleHolder.mName, " method name already registered: ", name));
                }
                MethodDescriptor methodDescriptor = new MethodDescriptor();
                C0QV c0qv = new C0QV(this, method, reactMethod.isBlockingSynchronousMethod());
                methodDescriptor.name = name;
                String str = c0qv.A02;
                methodDescriptor.type = str;
                if (str == BaseJavaModule.METHOD_TYPE_SYNC) {
                    if (!c0qv.A03) {
                        C0QV.A01(c0qv);
                    }
                    String str2 = c0qv.A01;
                    C01860Id.A02(str2);
                    methodDescriptor.signature = str2;
                    methodDescriptor.method = method;
                }
                this.mMethods.add(c0qv);
                this.mDescs.add(methodDescriptor);
            }
        }
        com.facebook.systrace.Systrace.A02(8192L);
    }

    public NativeMap getConstants() {
        if (ReactFeatureFlags.warnOnLegacyNativeModuleSystemUse) {
            ModuleHolder moduleHolder = this.mModuleHolder;
            C06700g2.A00(C000200j.A0K("Calling getConstants() on Java NativeModule (name = \"", moduleHolder.mName, "\", className = ", moduleHolder.mReactModuleInfo.A00, ")."), "JavaModuleWrapper");
        }
        ModuleHolder moduleHolder2 = this.mModuleHolder;
        if (!moduleHolder2.mReactModuleInfo.A03) {
            return null;
        }
        String str = moduleHolder2.mName;
        C0d3 A00 = SystraceMessage.A00(SystraceMessage.A00, "JavaModuleWrapper.getConstants", 8192L);
        A00.A00(str, "moduleName");
        A00.A02();
        ReactMarker.logMarker(EnumC06690fz.GET_CONSTANTS_START, str, 0);
        BaseJavaModule module = getModule();
        com.facebook.systrace.Systrace.A03(8192L, "module.getConstants");
        Map constants = module.getConstants();
        com.facebook.systrace.Systrace.A02(8192L);
        com.facebook.systrace.Systrace.A03(8192L, "create WritableNativeMap");
        ReactMarker.logMarker(EnumC06690fz.CONVERT_CONSTANTS_START, str, 0);
        try {
            return Arguments.makeNativeMap(constants);
        } finally {
            ReactMarker.logMarker(EnumC06690fz.CONVERT_CONSTANTS_END, str, 0);
            com.facebook.systrace.Systrace.A02(8192L);
            ReactMarker.logMarker(EnumC06690fz.GET_CONSTANTS_END, str, 0);
            SystraceMessage.A01();
        }
    }

    public List getMethodDescriptors() {
        if (this.mDescs.isEmpty()) {
            findMethods();
        }
        return this.mDescs;
    }

    public BaseJavaModule getModule() {
        return (BaseJavaModule) this.mModuleHolder.getModule();
    }

    public String getName() {
        return this.mModuleHolder.mName;
    }

    public void invoke(int i, ReadableNativeArray readableNativeArray) {
        StringBuilder A0g;
        if (ReactFeatureFlags.warnOnLegacyNativeModuleSystemUse) {
            ModuleHolder moduleHolder = this.mModuleHolder;
            C06700g2.A00(C000200j.A0K("Calling method on Java NativeModule (name = \"", moduleHolder.mName, "\", className = ", moduleHolder.mReactModuleInfo.A00, ")."), "JavaModuleWrapper");
        }
        ArrayList arrayList = this.mMethods;
        if (arrayList == null || i >= arrayList.size()) {
            return;
        }
        if (ReactFeatureFlags.warnOnLegacyNativeModuleSystemUse) {
            StringBuilder A0h = AnonymousClass000.A0h("Calling ");
            A0h.append(((MethodDescriptor) this.mDescs.get(i)).name);
            A0h.append("() on Java NativeModule (name = \"");
            ModuleHolder moduleHolder2 = this.mModuleHolder;
            A0h.append(moduleHolder2.mName);
            A0h.append("\", className = ");
            A0h.append(moduleHolder2.mReactModuleInfo.A00);
            C06700g2.A00(AnonymousClass000.A0P(").", A0h), "JavaModuleWrapper");
        }
        C0QV c0qv = (C0QV) this.mMethods.get(i);
        InterfaceC06460fM interfaceC06460fM = this.mJSInstance;
        JavaModuleWrapper javaModuleWrapper = c0qv.A06;
        String str = javaModuleWrapper.mModuleHolder.mName;
        Method method = c0qv.A07;
        String A0H = C000200j.A0H(str, ".", method.getName());
        C0d3 A00 = SystraceMessage.A00(SystraceMessage.A00, "callJavaModuleMethod", 8192L);
        A00.A00(A0H, "method");
        A00.A02();
        int i2 = 0;
        try {
            if (!c0qv.A03) {
                C0QV.A01(c0qv);
            }
            if (c0qv.A05 == null || c0qv.A04 == null) {
                throw new Error("processArguments failed");
            }
            if (c0qv.A00 != readableNativeArray.size()) {
                StringBuilder A0g2 = AnonymousClass000.A0g(A0H);
                A0g2.append(" got ");
                A0g2.append(readableNativeArray.size());
                A0g2.append(" arguments, expected ");
                A0g2.append(c0qv.A00);
                throw new C0QT(A0g2.toString());
            }
            int i3 = 0;
            while (true) {
                try {
                    C0fQ[] c0fQArr = c0qv.A04;
                    if (i2 >= c0fQArr.length) {
                        try {
                            try {
                                try {
                                    method.invoke(javaModuleWrapper.getModule(), c0qv.A05);
                                    return;
                                } catch (IllegalArgumentException e) {
                                    throw AnonymousClass001.A0J(AnonymousClass000.A0P(A0H, AnonymousClass000.A0g("Could not invoke ")), e);
                                }
                            } catch (InvocationTargetException e2) {
                                if (!(e2.getCause() instanceof RuntimeException)) {
                                    throw AnonymousClass001.A0J(AnonymousClass000.A0P(A0H, AnonymousClass000.A0g("Could not invoke ")), e2);
                                }
                                throw ((RuntimeException) e2.getCause());
                            }
                        } catch (IllegalAccessException e3) {
                            throw AnonymousClass001.A0J(AnonymousClass000.A0P(A0H, AnonymousClass000.A0g("Could not invoke ")), e3);
                        }
                    }
                    c0qv.A05[i2] = c0fQArr[i2].A01(interfaceC06460fM, readableNativeArray, i3);
                    i3 += c0qv.A04[i2].A00();
                    i2++;
                } catch (UnexpectedNativeTypeException e4) {
                    String message = e4.getMessage();
                    int A002 = c0qv.A04[i2].A00();
                    if (A002 > 1) {
                        A0g = AnonymousClass000.A0g("");
                        A0g.append(i3);
                        A0g.append("-");
                        i3 = (i3 + A002) - 1;
                    } else {
                        A0g = AnonymousClass000.A0g("");
                    }
                    A0g.append(i3);
                    throw new C0QT(C000200j.A0L(message, " (constructing arguments for ", A0H, " at argument index ", A0g.toString(), ")"), e4);
                }
            }
        } finally {
            SystraceMessage.A01();
        }
    }

    public JavaModuleWrapper(InterfaceC06460fM interfaceC06460fM, ModuleHolder moduleHolder) {
        this.mJSInstance = interfaceC06460fM;
        this.mModuleHolder = moduleHolder;
    }
}
