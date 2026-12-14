package com.squareup.otto;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class EventProducer {
    public final int hashCode;
    public final Method method;
    public final Object target;
    public boolean valid = true;

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            EventProducer eventProducer = (EventProducer) obj;
            if (!this.method.equals(eventProducer.method) || this.target != eventProducer.target) {
                return false;
            }
        }
        return true;
    }

    public void invalidate() {
        this.valid = false;
    }

    public int hashCode() {
        return this.hashCode;
    }

    public boolean isValid() {
        return this.valid;
    }

    public Object produceEvent() throws InvocationTargetException {
        if (!this.valid) {
            throw C1Gc.A0m(toString(), " has been invalidated and can no longer produce events.");
        }
        try {
            return C1Gf.A0F(this.target, this.method);
        } catch (IllegalAccessException e) {
            throw AnonymousClass001.A0L(e);
        } catch (InvocationTargetException e2) {
            if (e2.getCause() instanceof Error) {
                throw e2.getCause();
            }
            throw e2;
        }
    }

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[EventProducer ");
        A0j.append(this.method);
        return AnonymousClass001.A0Z("]", A0j);
    }

    public EventProducer(Object obj, Method method) {
        String str;
        if (obj == null) {
            str = "EventProducer target cannot be null.";
        } else {
            if (method != null) {
                this.target = obj;
                this.method = method;
                method.setAccessible(true);
                this.hashCode = C1Gf.A04(obj, (method.hashCode() + 31) * 31);
                return;
            }
            str = "EventProducer method cannot be null.";
        }
        throw AnonymousClass001.A0O(str);
    }
}
