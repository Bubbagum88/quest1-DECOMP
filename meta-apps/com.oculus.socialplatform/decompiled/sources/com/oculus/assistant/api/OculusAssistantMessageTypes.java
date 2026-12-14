package com.oculus.assistant.api;

import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
/* loaded from: classes3.dex */
public final class OculusAssistantMessageTypes {
    public static final String AUTOSTOPPED = "autostopped";
    public static final String DICTATION_ERROR = "DictationErrorMessage";
    public static final String DICTATION_FINAL_RESPONSE = "DictationFinalResponseMessage";
    public static final String DICTATION_MIC_VOLUME = "DictationMicVolumeMessage";
    public static final String DICTATION_PARTIAL_RESPONSE = "DictationPartialResponseMessage";
    public static final String DICTATION_STATE_CHANGED = "DictationStateMessage";
    public static final String ERROR_STOPPED_DICTATION = "error_stopped_dictation";
    public static final String GET_TYPEAHEAD = "GetTypeaheadSuggestionMessage";
    public static final String GET_TYPEAHEAD_SCORES = "GetTypeaheadScoresMessage";
    public static final String NO_STOP_REASON = "no_stop_reason";
    public static final String ON_AUTOCORRECTION_CLICKED = "OnAutocorrectionClickedMessage";
    public static final String ON_AUTOCORRECTION_DELETED = "OnAutocorrectionDeletedMessage";
    public static final String ON_SUGGESTION_CLICKED = "OnSuggestionClickedMessage";
    public static final String ON_TYPEAHEAD_SUGGESTION = "OnTypeaheadSuggestionMessage";
    public static final String SILENCE_TIMEOUT_DICTATION = "silence_timeout_dictation";
    public static final String SPEAKING_STATE_CHANGED = "SpeakingStateMessage";
    public static final String START_DICTATION = "StartDictationMessage";
    public static final String START_SPEAKING = "StartSpeakingMessage";
    public static final String START_TYPEAHEAD_SESSION = "StartTypeaheadSessionMessage";
    public static final String STOP_DICTATION = "StopDictationMessage";
    public static final String STOP_REASON = "stop_reason";
    public static final String STOP_SPEAKING = "StopSpeakingMessage";
    public static final String STOP_TYPEAHEAD_SESSION = "StopTypeaheadSessionMessage";
    public static final String SUBMIT_TRANSCRIPTION_FEEDBACK = "SubmitTranscriptionFeedbackMessage";
    public static final String USER_STOPPED_DICTATION = "user_stopped_dictation";

    public static final class Captioning {
        public static final String AUDIO_DATA = "audioData";
        public static final String CAPTIONING_ERROR = "CaptioningErrorMessage";
        public static final String CAPTIONING_STATE_CHANGED = "CaptioningStateMessage";
        public static final String CAPTION_AUDIO = "CaptionAudioMessage";
        public static final String CAPTION_FINAL_RESPONSE = "CaptionFinalResponseMessage";
        public static final String CAPTION_PARTIAL_RESPONSE = "CaptionPartialResponseMessage";
        public static final String ERROR_MESSAGE = "errorMessage";
        public static final String ERROR_TYPE = "errorType";
        public static final String RESPONSE = "transcriptionResponse";
        public static final String START_CAPTIONING = "StartCaptioningMessage";
        public static final String STATE = "transcriptionState";
        public static final String STOP_CAPTIONING = "StopCaptioningMessage";
    }

    public static final class Dictation {
        public static final String CONFIGURATION = "configuration";
        public static final String ERROR_MESSAGE = "errorMessage";
        public static final String ERROR_TYPE = "errorType";
        public static final String INTERACTION_ID = "interactionId";
        public static final String MIC_VOLUME = "micVolume";
        public static final String RESPONSE = "transcriptionResponse";
        public static final String STATE = "transcriptionState";
    }

    public static final class DictationConfiguration {
        public static final String INTERACTION_TIMEOUT_SECONDS = "interaction_timeout_seconds";
        public static final String KEYBOARD_ACTION_TYPE = "action_type";
        public static final String KEYBOARD_INPUT_TYPE = "input_type";
        public static final String MULTIPHRASE = "multiphrase";
        public static final String NONSPEECH_TIMEOUT_ENABLED = "nonspeech_timeout_enabled";
        public static final String NONSPEECH_TIMEOUT_MS = "nonspeech_timeout_ms";
        public static final String ON_DEVICE_ONLY_PROCESSING = "on_device_only_processing";
        public static final String SCENARIO = "scenario";
        public static final String SERVICE_NAME = "service_name";
    }

    public static final class GetTypeaheadScores {
        public static final String INPUT_CANDIDATES = "inputCandidates";
        public static final String INPUT_CONTEXT = "inputContext";
        public static final String INPUT_TEXT = "inputText";
        public static final String REQUESTING_PANEL = "requestingPanel";
    }

    public static final class GetTypeaheadSuggestion {
        public static final String INPUT_CONTEXT = "inputContext";
        public static final String INPUT_TEXT = "inputText";
        public static final String REQUESTING_PANEL = "requestingPanel";
    }

    public static final class OnAutocorrectionClicked {
        public static final String FROM_AUTOCORRECTION = "fromAutocorrection";
        public static final String LAST_WORD_AUTOCORRECTED = "lastWordAutocorrected";
    }

    public static final class OnAutocorrectionDeleted {
    }

    public static final class OnSuggestionClicked {
        public static final String CLICKED_WORD_LENGTH = "clickedWordLength";
        public static final String IS_EMOJI = "isEmoji";
        public static final String KEYSTROKES_SAVED = "keystrokesSaved";
    }

    public static final class OnTypeaheadSuggestion {
        public static final String AUTO_CORRECTION = "isAutocorrection";
        public static final String CANDIDATE_SCORES = "candidateScores";
        public static final String EXPANDED_LAYOUT = "expandedLayout";
        public static final String FROM_AUTO_CORRECTION = "fromAutocorrection";
        public static final String OTHER_SUGGESTIONS = "otherSuggestions";
        public static final String OTHER_SUGGESTIONS_LIST = "otherSuggestionsList";
        public static final String SUGGESTED_EMOJIS = "suggestedEmojis";
        public static final String SUGGESTED_WORD = "suggestedWord";
        public static final String SUGGESTION_SEPARATOR = ";";
        public static final String SUPPLEMENTAL_DICTIONARY = "fromSupplementalDict";
        public static final String TYPEAHEAD_SCORES_CALLBACK = "TypeaheadScoresCallback";
        public static final String TYPEAHEAD_SUGGESTIONS_CALLBACK = "TypeaheadSuggestionsCallback";
    }

    public static final class SmartComms {
        public static final String GET_SMARTCOMPOSE_CANDIDATES_MESSAGE = "GetSmartComposeCandidatesMessage";
        public static final String GET_SMARTREPLY_CANDIDATES_MESSAGE = "GetSmartReplyCandidatesMessage";
        public static final String INPUT_TEXT_KEY = "inputText";
        public static final String MESSAGE_KEY = "MessageKey";
        public static final String SMARTCOMMS_CANDIDATES_KEY = "smartCommsCandidates";
        public static final String SMARTCOMMS_SUBSCRIBE_MESSAGE = "SmartCommsSubscribeMessage";
        public static final String SMARTCOMMS_UNSUBSCRIBE_MESSAGE = "SmartCommsUnsubscribeMessage";
        public static final String SMARTCOMPOSE_CANDIDATES_CALLBACK_MESSAGE = "SmartComposeCallbackMessage";
        public static final String SMARTREPLY_CANDIDATES_CALLBACK_MESSAGE = "SmartReplyCallbackMessage";
    }

    public static final class SpeakingStateProperties {
        public static final String STATE = "speakingState";
    }

    public static final class SpeechStates {
        public static final String INACTIVE = "INACTIVE";
        public static final String INTERRUPTED = "INTERRUPTED";
        public static final String SPEAKING = "SPEAKING";
    }

    public static final class StartSpeakingProperties {
        public static final String MESSSAGE = "message";
    }

    public static final class StartTypeAhead {
        public static final String CONFIGURATION = "configuration";
    }

    public static final class SubmitTranscriptionFeedback {
        public static final String FEEDBACK = "feedback";
        public static final String INTERACTION_ID = "interactionId";
        public static final String NEGATIVE = "negative";
        public static final String POSITIVE = "positive";
    }

    public static final class TypeAheadConfiguration {
        public static final String KEYBOARD_INPUT_TYPE = "input_type";
        public static final String SCENARIO = "scenario";
    }
}
