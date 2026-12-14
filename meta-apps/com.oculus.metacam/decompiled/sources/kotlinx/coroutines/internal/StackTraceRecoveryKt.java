package kotlinx.coroutines.internal;

import java.util.ArrayDeque;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.Result;
import kotlin.coroutines.jvm.internal.CoroutineStackFrame;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CopyableThrowable;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class StackTraceRecoveryKt {
    public static final String baseContinuationImplClassName;
    public static final String stackTraceRecoveryClassName;

    static {
        Object failure;
        Object failure2;
        try {
            failure = Class.forName("kotlin.coroutines.jvm.internal.BaseContinuationImpl").getCanonicalName();
        } catch (Throwable th) {
            failure = new Result.Failure(th);
        }
        baseContinuationImplClassName = (String) (Result.m7exceptionOrNullimpl(failure) == null ? failure : "kotlin.coroutines.jvm.internal.BaseContinuationImpl");
        try {
            failure2 = Class.forName("kotlinx.coroutines.internal.StackTraceRecoveryKt").getCanonicalName();
        } catch (Throwable th2) {
            failure2 = new Result.Failure(th2);
        }
        stackTraceRecoveryClassName = (String) (Result.m7exceptionOrNullimpl(failure2) == null ? failure2 : "kotlinx.coroutines.internal.StackTraceRecoveryKt");
    }

    public static final <E extends Throwable> E createFinalException(E e, E e2, ArrayDeque<StackTraceElement> arrayDeque) {
        arrayDeque.addFirst(new StackTraceElement(Intrinsics.stringPlus("\b\b\b(", "Coroutine boundary"), "\b", "\b", -1));
        StackTraceElement[] stackTrace = e.getStackTrace();
        String str = baseContinuationImplClassName;
        int length = stackTrace.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                i = -1;
                break;
            }
            int i2 = i + 1;
            if (Intrinsics.areEqual(str, stackTrace[i].getClassName())) {
                break;
            }
            i = i2;
        }
        int i3 = 0;
        if (i == -1) {
            Object[] array = arrayDeque.toArray(new StackTraceElement[0]);
            if (array != null) {
                e2.setStackTrace((StackTraceElement[]) array);
                return e2;
            }
            throw new NullPointerException("null cannot be cast to non-null type kotlin.Array<T of kotlin.collections.ArraysKt__ArraysJVMKt.toTypedArray>");
        }
        StackTraceElement[] stackTraceElementArr = new StackTraceElement[arrayDeque.size() + i];
        for (int i4 = 0; i4 < i; i4++) {
            stackTraceElementArr[i4] = stackTrace[i4];
        }
        Iterator<StackTraceElement> it = arrayDeque.iterator();
        while (it.hasNext()) {
            int i5 = i3 + 1;
            stackTraceElementArr[i3 + i] = it.next();
            i3 = i5;
        }
        e2.setStackTrace(stackTraceElementArr);
        return e2;
    }

    public static final boolean isArtificial(@NotNull StackTraceElement stackTraceElement) {
        String className = stackTraceElement.getClassName();
        Intrinsics.$WrCheckParameter_V1_4(className, 0);
        return className.startsWith("\b\b\b");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final <E extends Throwable> E recoverFromStackFrame(E e, CoroutineStackFrame coroutineStackFrame) {
        Pair pair;
        Object failure;
        Throwable th;
        boolean z;
        Throwable cause = e.getCause();
        if (cause != null && Intrinsics.areEqual(cause.getClass(), e.getClass())) {
            StackTraceElement[] stackTrace = e.getStackTrace();
            int length = stackTrace.length;
            int i = 0;
            while (true) {
                if (i < length) {
                    StackTraceElement stackTraceElement = stackTrace[i];
                    i++;
                    if (isArtificial(stackTraceElement)) {
                        z = true;
                        break;
                    }
                } else {
                    z = false;
                    break;
                }
            }
            if (z) {
                pair = new Pair(cause, stackTrace);
            } else {
                pair = new Pair(e, new StackTraceElement[0]);
            }
        } else {
            pair = new Pair(e, new StackTraceElement[0]);
        }
        Throwable th2 = (Throwable) pair.first;
        StackTraceElement[] stackTraceElementArr = (StackTraceElement[]) pair.second;
        if (th2 instanceof CopyableThrowable) {
            try {
                failure = ((CopyableThrowable) th2).createCopy();
            } catch (Throwable th3) {
                failure = new Result.Failure(th3);
            }
            if (failure instanceof Result.Failure) {
                failure = null;
            }
            th = (Throwable) failure;
        } else {
            th = ExceptionsConstructorKt.ctorCache.get(th2.getClass()).invoke(th2);
        }
        E e2 = null;
        if (th != null && ((th2 instanceof CopyableThrowable) || Intrinsics.areEqual(th.getMessage(), th2.getMessage()))) {
            e2 = (E) th;
        }
        if (e2 == null) {
            return e;
        }
        ArrayDeque arrayDeque = new ArrayDeque();
        StackTraceElement stackTraceElement2 = coroutineStackFrame.getStackTraceElement();
        if (stackTraceElement2 != null) {
            arrayDeque.add(stackTraceElement2);
        }
        while (true) {
            if (!(coroutineStackFrame instanceof CoroutineStackFrame)) {
                coroutineStackFrame = null;
            }
            coroutineStackFrame = coroutineStackFrame == null ? null : coroutineStackFrame.getCallerFrame();
            if (coroutineStackFrame == null) {
                break;
            }
            StackTraceElement stackTraceElement3 = coroutineStackFrame.getStackTraceElement();
            if (stackTraceElement3 != null) {
                arrayDeque.add(stackTraceElement3);
            }
        }
        if (arrayDeque.isEmpty()) {
            return e;
        }
        if (th2 != e) {
            int length2 = stackTraceElementArr.length;
            int i2 = 0;
            while (true) {
                if (i2 >= length2) {
                    i2 = -1;
                    break;
                }
                int i3 = i2 + 1;
                if (isArtificial(stackTraceElementArr[i2])) {
                    break;
                }
                i2 = i3;
            }
            int i4 = i2 + 1;
            int i5 = length2 - 1;
            if (i4 <= i5) {
                while (true) {
                    int i6 = i5 - 1;
                    StackTraceElement stackTraceElement4 = stackTraceElementArr[i5];
                    StackTraceElement stackTraceElement5 = (StackTraceElement) arrayDeque.getLast();
                    if (stackTraceElement4.getLineNumber() == stackTraceElement5.getLineNumber() && Intrinsics.areEqual(stackTraceElement4.getMethodName(), stackTraceElement5.getMethodName()) && Intrinsics.areEqual(stackTraceElement4.getFileName(), stackTraceElement5.getFileName()) && Intrinsics.areEqual(stackTraceElement4.getClassName(), stackTraceElement5.getClassName())) {
                        arrayDeque.removeLast();
                    }
                    arrayDeque.addFirst(stackTraceElementArr[i5]);
                    if (i5 == i4) {
                        break;
                    }
                    i5 = i6;
                }
            }
        }
        createFinalException(th2, e2, arrayDeque);
        return e2;
    }

    @NotNull
    public static final <E extends Throwable> E unwrapImpl(@NotNull E e) {
        E e2 = (E) e.getCause();
        if (e2 != null && Intrinsics.areEqual(e2.getClass(), e.getClass())) {
            StackTraceElement[] stackTrace = e.getStackTrace();
            int length = stackTrace.length;
            boolean z = false;
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                StackTraceElement stackTraceElement = stackTrace[i];
                i++;
                if (isArtificial(stackTraceElement)) {
                    z = true;
                    break;
                }
            }
            if (z) {
                return e2;
            }
        }
        return e;
    }
}
