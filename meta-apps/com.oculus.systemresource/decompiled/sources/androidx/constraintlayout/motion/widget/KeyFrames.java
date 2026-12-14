package androidx.constraintlayout.motion.widget;

import android.content.Context;
import android.util.Log;
import android.util.Xml;
import androidx.constraintlayout.widget.ConstraintAttribute;
import java.io.IOException;
import java.lang.reflect.Constructor;
import java.util.ArrayList;
import java.util.HashMap;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes.dex */
public final class KeyFrames {
    private static HashMap<String, Constructor<? extends Key>> sKeyMakers = new HashMap<>();
    private HashMap<Integer, ArrayList<Key>> mFramesMap = new HashMap<>();

    static {
        try {
            sKeyMakers.put("KeyAttribute", KeyAttributes.class.getConstructor(new Class[0]));
            sKeyMakers.put("KeyPosition", KeyPosition.class.getConstructor(new Class[0]));
            sKeyMakers.put("KeyCycle", KeyCycle.class.getConstructor(new Class[0]));
            sKeyMakers.put("KeyTimeCycle", KeyTimeCycle.class.getConstructor(new Class[0]));
            sKeyMakers.put("KeyTrigger", KeyTrigger.class.getConstructor(new Class[0]));
        } catch (NoSuchMethodException e) {
            Log.e("KeyFrames", "unable to load", e);
        }
    }

    public KeyFrames() {
    }

    public KeyFrames(Context context, XmlPullParser xmlPullParser) {
        Key key;
        Exception e;
        Constructor<? extends Key> constructor;
        Key key2 = null;
        try {
            int eventType = xmlPullParser.getEventType();
            while (eventType != 1) {
                if (eventType != 0) {
                    if (eventType == 2) {
                        String name = xmlPullParser.getName();
                        if (sKeyMakers.containsKey(name)) {
                            try {
                                constructor = sKeyMakers.get(name);
                            } catch (Exception e2) {
                                key = key2;
                                e = e2;
                            }
                            if (constructor != null) {
                                key = constructor.newInstance(new Object[0]);
                                try {
                                    key.load(context, Xml.asAttributeSet(xmlPullParser));
                                    if (!this.mFramesMap.containsKey(Integer.valueOf(key.mTargetId))) {
                                        this.mFramesMap.put(Integer.valueOf(key.mTargetId), new ArrayList<>());
                                    }
                                    ArrayList<Key> arrayList = this.mFramesMap.get(Integer.valueOf(key.mTargetId));
                                    if (arrayList != null) {
                                        arrayList.add(key);
                                    }
                                } catch (Exception e3) {
                                    e = e3;
                                    Log.e("KeyFrames", "unable to create ", e);
                                    key2 = key;
                                    eventType = xmlPullParser.next();
                                }
                                key2 = key;
                            } else {
                                throw new NullPointerException("Keymaker for " + name + " not found");
                            }
                        } else if (name.equalsIgnoreCase("CustomAttribute")) {
                            if (key2 != null && key2.mCustomConstraints != null) {
                                ConstraintAttribute.parse(context, xmlPullParser, key2.mCustomConstraints);
                            }
                        } else if (name.equalsIgnoreCase("CustomMethod") && key2 != null && key2.mCustomConstraints != null) {
                            ConstraintAttribute.parse(context, xmlPullParser, key2.mCustomConstraints);
                        }
                    } else if (eventType == 3) {
                        if ("KeyFrameSet".equals(xmlPullParser.getName())) {
                            return;
                        }
                    }
                }
                eventType = xmlPullParser.next();
            }
        } catch (IOException e4) {
            e4.printStackTrace();
        } catch (XmlPullParserException e5) {
            e5.printStackTrace();
        }
    }
}
