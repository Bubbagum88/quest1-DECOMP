package androidx.appcompat.app;

import android.util.AttributeSet;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.lang.ref.WeakReference;
import java.util.ArrayDeque;
import java.util.Deque;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes.dex */
final class LayoutIncludeDetector {

    @NonNull
    private final Deque<WeakReference<XmlPullParser>> mXmlParserStack = new ArrayDeque();

    LayoutIncludeDetector() {
    }

    final boolean detect(@NonNull AttributeSet attributeSet) {
        XmlPullParser xmlPullParser;
        if (!(attributeSet instanceof XmlPullParser)) {
            return false;
        }
        XmlPullParser xmlPullParser2 = (XmlPullParser) attributeSet;
        if (xmlPullParser2.getDepth() != 1) {
            return false;
        }
        Deque<WeakReference<XmlPullParser>> deque = this.mXmlParserStack;
        while (true) {
            if (!deque.isEmpty()) {
                xmlPullParser = deque.peek().get();
                if (!isParserOutdated(xmlPullParser)) {
                    break;
                }
                deque.pop();
            } else {
                xmlPullParser = null;
                break;
            }
        }
        this.mXmlParserStack.push(new WeakReference<>(xmlPullParser2));
        return shouldInheritContext(xmlPullParser2, xmlPullParser);
    }

    private static boolean shouldInheritContext(@NonNull XmlPullParser xmlPullParser, @Nullable XmlPullParser xmlPullParser2) {
        if (xmlPullParser2 == null || xmlPullParser == xmlPullParser2) {
            return false;
        }
        try {
            if (xmlPullParser2.getEventType() == 2) {
                return "include".equals(xmlPullParser2.getName());
            }
            return false;
        } catch (XmlPullParserException unused) {
            return false;
        }
    }

    private static boolean isParserOutdated(@Nullable XmlPullParser xmlPullParser) {
        if (xmlPullParser != null) {
            try {
                if (xmlPullParser.getEventType() != 3) {
                    if (xmlPullParser.getEventType() != 1) {
                        return false;
                    }
                }
            } catch (XmlPullParserException unused) {
            }
        }
        return true;
    }
}
