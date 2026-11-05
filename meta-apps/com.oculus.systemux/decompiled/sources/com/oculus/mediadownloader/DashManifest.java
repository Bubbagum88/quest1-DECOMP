package com.oculus.mediadownloader;

import android.text.TextUtils;
import android.util.Log;
import com.oculus.mediadownloader.Schema;
import com.oculus.panelapp.controlbar.controlbarmenu.CastButtonState;
import java.io.IOException;
import java.io.StringReader;
import java.io.StringWriter;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import javax.xml.parsers.DocumentBuilderFactory;
import javax.xml.parsers.ParserConfigurationException;
import javax.xml.transform.TransformerException;
import javax.xml.transform.TransformerFactory;
import javax.xml.transform.dom.DOMSource;
import javax.xml.transform.stream.StreamResult;
import org.w3c.dom.DOMException;
import org.w3c.dom.Node;
import org.w3c.dom.NodeList;
import org.xml.sax.InputSource;
import org.xml.sax.SAXException;

/* loaded from: classes.dex */
public class DashManifest {
    private static final String TAG = "Omd.DashManifest";
    final String rawXml;
    private final Node xmlDom;

    public DashManifest(String str) {
        this.rawXml = str;
        this.xmlDom = stringToDom(str);
    }

    public static class LocalManifest {
        private static final Pattern XS_DURATION_PATTERN = Pattern.compile("^(-)?P(([0-9]*)Y)?(([0-9]*)M)?(([0-9]*)D)?(T(([0-9]*)H)?(([0-9]*)M)?(([0-9.]*)S)?)?$");
        public long audioBytesFromDash;
        public String audioUrl;
        public Node dom;
        public long durationMs;
        public long videoBytesFromDash;
        public String videoUrl;

        public String toString() {
            return DashManifest.domToString(this.dom);
        }

        private static long parseXsDuration(String str) {
            Matcher matcher = XS_DURATION_PATTERN.matcher(str);
            if (matcher.matches()) {
                boolean zIsEmpty = true ^ TextUtils.isEmpty(matcher.group(1));
                String strGroup = matcher.group(3);
                double d = strGroup != null ? Double.parseDouble(strGroup) * 3.1556908E7d : 0.0d;
                String strGroup2 = matcher.group(5);
                double d2 = d + (strGroup2 != null ? Double.parseDouble(strGroup2) * 2629739.0d : 0.0d);
                String strGroup3 = matcher.group(7);
                double d3 = d2 + (strGroup3 != null ? Double.parseDouble(strGroup3) * 86400.0d : 0.0d);
                String strGroup4 = matcher.group(10);
                double d4 = d3 + (strGroup4 != null ? 3600.0d * Double.parseDouble(strGroup4) : 0.0d);
                String strGroup5 = matcher.group(12);
                double d5 = d4 + (strGroup5 != null ? Double.parseDouble(strGroup5) * 60.0d : 0.0d);
                String strGroup6 = matcher.group(14);
                long j = (long) ((d5 + (strGroup6 != null ? Double.parseDouble(strGroup6) : 0.0d)) * 1000.0d);
                return zIsEmpty ? -j : j;
            }
            return (long) (Double.parseDouble(str) * 3600.0d * 1000.0d);
        }

        public void setDuration(String str) {
            this.durationMs = parseXsDuration(str);
        }
    }

    public LocalManifest createLocalManifest(String str) throws DOMException, NumberFormatException {
        if (this.xmlDom == null) {
            return null;
        }
        try {
            LocalManifest localManifest = new LocalManifest();
            localManifest.dom = this.xmlDom.cloneNode(true);
            NodeList childNodes = localManifest.dom.getFirstChild().getChildNodes();
            if (childNodes.getLength() != 2) {
                Log.e(TAG, "Expected 2 <AdaptationSet> nodes");
                return null;
            }
            localManifest.setDuration(localManifest.dom.getAttributes().getNamedItem("mediaPresentationDuration").getNodeValue());
            Node nodeItem = childNodes.item(0);
            Node nodeItem2 = childNodes.item(1);
            if ("audio".equals(nodeItem.getAttributes().getNamedItem(CastButtonState.CONTENT_TYPE))) {
                nodeItem = nodeItem2;
            }
            NodeList childNodes2 = nodeItem.getChildNodes();
            Node node = null;
            int i = 0;
            for (int i2 = 0; i2 < childNodes2.getLength(); i2++) {
                Node nodeItem3 = childNodes2.item(i2);
                int i3 = Integer.parseInt(nodeItem3.getAttributes().getNamedItem("bandwidth").getNodeValue());
                if (i3 > i) {
                    node = nodeItem3;
                    i = i3;
                }
            }
            localManifest.videoBytesFromDash = (localManifest.durationMs * i) / 8000;
            NodeList childNodes3 = node.getChildNodes();
            for (int i4 = 0; i4 < childNodes3.getLength(); i4++) {
                Node nodeItem4 = childNodes3.item(i4);
                if (nodeItem4.getNodeName().equals("BaseURL")) {
                    localManifest.videoUrl = nodeItem4.getTextContent();
                    nodeItem4.setTextContent(str + Schema.FileElement.MEDIA0.toString());
                }
            }
            while (nodeItem.hasChildNodes()) {
                nodeItem.removeChild(nodeItem.getFirstChild());
            }
            nodeItem.appendChild(node);
            if (nodeItem2.getChildNodes().getLength() != 1) {
                Log.w(TAG, "Manifest has more than 1 audio element.");
            }
            Node firstChild = nodeItem2.getFirstChild();
            int i5 = Integer.parseInt(firstChild.getAttributes().getNamedItem("bandwidth").getNodeValue());
            NodeList childNodes4 = firstChild.getChildNodes();
            int i6 = 0;
            while (true) {
                if (i6 >= childNodes4.getLength()) {
                    break;
                }
                Node nodeItem5 = childNodes4.item(i6);
                if (nodeItem5.getNodeName().equals("BaseURL")) {
                    localManifest.audioUrl = nodeItem5.getTextContent();
                    nodeItem5.setTextContent(str + Schema.FileElement.MEDIA1.toString());
                    localManifest.audioBytesFromDash = (localManifest.durationMs * ((long) i5)) / 8000;
                    break;
                }
                i6++;
            }
            return localManifest;
        } catch (DOMException e) {
            Log.e(TAG, "Unable to create local manifest:", e);
            return null;
        }
    }

    public static Node stringToDom(String str) {
        try {
            DocumentBuilderFactory documentBuilderFactoryNewInstance = DocumentBuilderFactory.newInstance();
            documentBuilderFactoryNewInstance.setIgnoringElementContentWhitespace(true);
            return documentBuilderFactoryNewInstance.newDocumentBuilder().parse(new InputSource(new StringReader(str))).getDocumentElement();
        } catch (IOException | ParserConfigurationException | SAXException e) {
            Log.e(TAG, "Unable to parse dash.", e);
            return null;
        }
    }

    public static String domToString(Node node) throws TransformerException {
        try {
            DOMSource dOMSource = new DOMSource(node);
            StringWriter stringWriter = new StringWriter();
            TransformerFactory.newInstance().newTransformer().transform(dOMSource, new StreamResult(stringWriter));
            return stringWriter.toString();
        } catch (TransformerException unused) {
            Log.e(TAG, "Unable to stringify XML");
            return "";
        }
    }
}
