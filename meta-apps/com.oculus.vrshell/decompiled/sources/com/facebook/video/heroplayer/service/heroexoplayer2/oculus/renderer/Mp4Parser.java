package com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer;

import java.io.StringReader;
import javax.xml.parsers.DocumentBuilderFactory;
import org.w3c.dom.Document;
import org.w3c.dom.NamedNodeMap;
import org.w3c.dom.Node;
import org.w3c.dom.NodeList;
import org.xml.sax.InputSource;

/* loaded from: classes.dex */
public final class Mp4Parser {
    private final Document mDocument;
    private final NamedNodeMap mFocusNodeAttributes;

    public static class ParserException extends Exception {
        public ParserException(Throwable th) {
            super(th);
        }
    }

    public Mp4Parser(String str) throws ParserException {
        try {
            this.mDocument = DocumentBuilderFactory.newInstance().newDocumentBuilder().parse(new InputSource(new StringReader(str)));
            NodeList elementsByTagName = this.mDocument.getElementsByTagName("focus");
            if (elementsByTagName.getLength() > 0) {
                this.mFocusNodeAttributes = elementsByTagName.item(0).getAttributes();
            } else {
                this.mFocusNodeAttributes = null;
            }
        } catch (Exception e) {
            throw new ParserException(e);
        }
    }

    public final boolean getFocusEnabled() {
        Node namedItem;
        NamedNodeMap namedNodeMap = this.mFocusNodeAttributes;
        if (namedNodeMap == null || (namedItem = namedNodeMap.getNamedItem("enabled")) == null) {
            return false;
        }
        return "true".equalsIgnoreCase(namedItem.getNodeValue());
    }

    public final float getOffFocusLevel() {
        Node namedItem;
        NamedNodeMap namedNodeMap = this.mFocusNodeAttributes;
        if (namedNodeMap != null && (namedItem = namedNodeMap.getNamedItem("offFocusLevel")) != null) {
            try {
                return Float.valueOf(namedItem.getNodeValue()).floatValue();
            } catch (Exception unused) {
            }
        }
        return 1.0f;
    }

    public final float getOffFocusLeveldB() {
        Node namedItem;
        NamedNodeMap namedNodeMap = this.mFocusNodeAttributes;
        if (namedNodeMap != null && (namedItem = namedNodeMap.getNamedItem("offFocusLevelDB")) != null) {
            try {
                return Float.valueOf(namedItem.getNodeValue()).floatValue();
            } catch (Exception unused) {
            }
        }
        return 0.0f;
    }

    public final float getFocusWidthDegrees() {
        Node namedItem;
        NamedNodeMap namedNodeMap = this.mFocusNodeAttributes;
        if (namedNodeMap != null && (namedItem = namedNodeMap.getNamedItem("focusWidthDegrees")) != null) {
            try {
                return Float.valueOf(namedItem.getNodeValue()).floatValue();
            } catch (Exception unused) {
            }
        }
        return 0.0f;
    }
}
