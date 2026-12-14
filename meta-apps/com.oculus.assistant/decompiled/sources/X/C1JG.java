package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.Xml;
import java.util.ArrayList;
import org.xmlpull.v1.XmlPullParser;

/* renamed from: X.1JG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1JG {
    public int A00;
    public C1JN A01;
    public int A02;
    public ArrayList A03 = AnonymousClass000.A0R();

    public C1JG(Context context, XmlPullParser parser) {
        this.A00 = -1;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(Xml.asAttributeSet(parser), C1JL.A08);
        int indexCount = obtainStyledAttributes.getIndexCount();
        for (int i = 0; i < indexCount; i++) {
            int index = obtainStyledAttributes.getIndex(i);
            if (index == 0) {
                this.A02 = obtainStyledAttributes.getResourceId(index, this.A02);
            } else if (index == 1) {
                this.A00 = obtainStyledAttributes.getResourceId(index, this.A00);
                String resourceTypeName = context.getResources().getResourceTypeName(this.A00);
                context.getResources().getResourceName(this.A00);
                if ("layout".equals(resourceTypeName)) {
                    C1JN c1jn = new C1JN();
                    this.A01 = c1jn;
                    c1jn.A07(context, this.A00);
                }
            }
        }
        obtainStyledAttributes.recycle();
    }
}
